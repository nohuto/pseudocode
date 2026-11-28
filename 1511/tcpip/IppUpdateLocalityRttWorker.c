/*
 * XREFs of IppUpdateLocalityRttWorker @ 0x1C00A2AD0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppLocateAndUpdateRttSampleOnPath @ 0x1C00A2BEC (IppLocateAndUpdateRttSampleOnPath.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int64 __fastcall IppUpdateLocalityRttWorker(_QWORD *a1)
{
  __int64 v1; // rdi
  _LIST_ENTRY *v2; // rcx
  UCHAR Flink; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  __int64 v5; // rdx
  _LIST_ENTRY **p_Blink; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-38h] BYREF
  IN6_ADDR v10; // [rsp+60h] [rbp-20h] BYREF

  v1 = a1[2];
  ExFreePoolWithTag(a1, 0);
  RtlAcquireScalableWriteLock(v1 + 768, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 1168), &Enumerator);
  while ( 1 )
  {
    v4 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 1168), &Enumerator);
    if ( !v4 )
      break;
    p_Blink = &v4[-5].Linkage.Blink;
    if ( *(_DWORD *)(v1 + 4) == LODWORD(v4[-4].Linkage.Blink) && (*((_BYTE *)p_Blink + 41) & 8) != 0 )
    {
      if ( *(_WORD *)(*(_QWORD *)(v1 + 120) + 28LL) == 2 )
      {
        v2 = p_Blink[2];
        Flink = (UCHAR)v2->Flink;
        v10 = in6addr_v4mappedprefix;
        v10.u.Byte[12] = Flink;
        *(USHORT *)((char *)&v10.u.Word[6] + 1) = *(_WORD *)((char *)&v2->Flink + 1);
        v10.u.Byte[15] = BYTE3(v2->Flink);
      }
      else
      {
        v10 = (IN6_ADDR)*p_Blink[2];
      }
      IppLocateAndUpdateRttSampleOnPath(p_Blink, v5, &v10, *((unsigned int *)p_Blink + 44));
      *((_BYTE *)p_Blink + 41) &= ~8u;
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 1168), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return IppDereferenceCompartment(v1);
}
