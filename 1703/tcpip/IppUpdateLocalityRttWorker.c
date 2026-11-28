/*
 * XREFs of IppUpdateLocalityRttWorker @ 0x1C00AFBE0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppLocateAndUpdateRttSample @ 0x1C016EE94 (IppLocateAndUpdateRttSample.c)
 */

__int64 __fastcall IppUpdateLocalityRttWorker(_QWORD *a1)
{
  __int64 v1; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rdi
  _LIST_ENTRY *Blink; // rcx
  UCHAR Flink; // al
  unsigned int Signature; // r15d
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int128 v11; // [rsp+38h] [rbp-49h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+48h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-11h] BYREF
  IN6_ADDR v14; // [rsp+88h] [rbp+7h] BYREF
  __int128 v15; // [rsp+98h] [rbp+17h]
  __int64 v16; // [rsp+A8h] [rbp+27h]
  __int64 v17; // [rsp+B0h] [rbp+2Fh]

  v1 = a1[2];
  ExFreePoolWithTag(a1, 0);
  RtlAcquireScalableWriteLock(v1 + 768, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 1168), &Enumerator);
  while ( 1 )
  {
    v2 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 1168), &Enumerator);
    v3 = v2;
    if ( !v2 )
      break;
    if ( *(_DWORD *)(v1 + 20) == LODWORD(v2[-4].Signature) && (BYTE1(v2[-3].Linkage.Blink) & 8) != 0 )
    {
      if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 28LL) == 2 )
      {
        Blink = v2[-4].Linkage.Blink;
        Flink = (UCHAR)Blink->Flink;
        v14 = in6addr_v4mappedprefix;
        v14.u.Byte[12] = Flink;
        *(USHORT *)((char *)&v14.u.Word[6] + 1) = *(_WORD *)((char *)&Blink->Flink + 1);
        v14.u.Byte[15] = BYTE3(Blink->Flink);
      }
      else
      {
        v14 = (IN6_ADDR)*v2[-4].Linkage.Blink;
      }
      Signature = v3[2].Signature;
      if ( !byte_1C01E50D8 )
      {
        v8 = *(_QWORD *)(v3[-5].Signature + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 144));
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v8 + 384));
        v15 = *(_OWORD *)(v8 + 896);
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 392));
        IppDereferenceInterface((PVOID)v8);
        v10 = v15;
        v16 = 0LL;
        v17 = 0LL;
        if ( !(_QWORD)v15 )
          v10 = *((_QWORD *)&v15 + 1);
        if ( v10 )
        {
          v11 = v15;
          IppLocateAndUpdateRttSample(&v11, v9, &v14, Signature);
        }
      }
      BYTE1(v3[-3].Linkage.Blink) &= ~8u;
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 1168), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return IppDereferenceCompartment((PVOID)v1);
}
