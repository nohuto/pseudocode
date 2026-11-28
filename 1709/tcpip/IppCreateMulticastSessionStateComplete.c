/*
 * XREFs of IppCreateMulticastSessionStateComplete @ 0x1C0017AEC
 * Callers:
 *     IpFlcAddGroupComplete @ 0x1C00175F0 (IpFlcAddGroupComplete.c)
 *     IppCreateMulticastSessionState @ 0x1C00194A4 (IppCreateMulticastSessionState.c)
 * Callees:
 *     IppMulticastTraceEx @ 0x1C0003DA0 (IppMulticastTraceEx.c)
 *     IppDestroyMulticastSessionState @ 0x1C0003E78 (IppDestroyMulticastSessionState.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C0017C58 (IppModifyMulticastGroupUnderLock.c)
 *     IppMulticastTrace @ 0x1C00180EC (IppMulticastTrace.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 */

__int64 __fastcall IppCreateMulticastSessionStateComplete(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rcx
  int v5; // ebp
  int *v7; // r15
  int v8; // r12d
  _QWORD *v9; // rsi
  const void *v10; // r13
  _QWORD *v11; // r14
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // r14
  int v15; // r15d
  int v16; // r12d
  __int64 *v17; // rax
  __int64 result; // rax
  const char *v19; // rdx
  __int64 v20; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 v22; // [rsp+A0h] [rbp+18h]

  v4 = *(_QWORD *)(a1 + 8);
  v5 = a3;
  v7 = *(int **)(*(_QWORD *)v4 + 40LL);
  if ( a3 < 0 )
  {
    v19 = "Error creating multicast session state";
LABEL_12:
    IppMulticastTraceEx(v4, (__int64)v19, (__int64)"Status", v7, a1, v5);
LABEL_13:
    IppDereferenceLocalMulticastAddress(a1);
    IppDestroyMulticastSessionState(a2);
    return (unsigned int)v5;
  }
  v8 = *(_DWORD *)(v4 + 8);
  v9 = (_QWORD *)(*(_QWORD *)(a2 + 16) + 88LL);
  v10 = **(const void ***)(a1 + 16);
  v11 = (_QWORD *)*v9;
  v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL);
  v4 = *(unsigned __int16 *)(v12 + 6);
  v22 = *(_WORD *)(v12 + 6);
  while ( v11 != v9 )
  {
    v20 = v11[7];
    if ( !v8 || v8 == *(_DWORD *)(*(_QWORD *)(v20 + 8) + 8LL) )
    {
      if ( !memcmp(v10, **(const void ***)(v20 + 16), (unsigned __int16)v4) )
        goto LABEL_5;
      v4 = v22;
    }
    v11 = (_QWORD *)*v11;
  }
  v11 = 0LL;
LABEL_5:
  if ( v11 )
  {
    v19 = "Another duplicate multicast session state exists";
    goto LABEL_12;
  }
  IppMulticastTrace(4LL, "Created multicast session state", v7, a1);
  v13 = *(_QWORD *)(a1 + 8);
  v14 = *(_QWORD *)(a2 + 32);
  v15 = *(_DWORD *)(a2 + 48);
  v16 = *(_DWORD *)(a2 + 24);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 384), &LockHandle);
  while ( *(_DWORD *)(v13 + 392) )
    ;
  v5 = IppModifyMulticastGroupUnderLock(a1, 0, 0, 0, v16, v15, 0LL, v14);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 < 0 )
    goto LABEL_13;
  *(_QWORD *)(a2 + 56) = a1;
  v17 = (__int64 *)v9[1];
  if ( (_QWORD *)*v17 != v9 )
    __fastfail(3u);
  *(_QWORD *)(a2 + 8) = v17;
  *(_QWORD *)a2 = v9;
  *v17 = a2;
  result = 0LL;
  v9[1] = a2;
  return result;
}
