/*
 * XREFs of Ipv6SetAllEchoRequestParameters @ 0x1C019B290
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceEchoRequest @ 0x1C01859E4 (IppDereferenceEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C0185E44 (IppRemoveEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C0192784 (IppFindEchoRequest.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C019B3BC (Ipv6SetEchoRequestCreate.c)
 */

__int64 __fastcall Ipv6SetAllEchoRequestParameters(__int64 a1)
{
  int v1; // edx
  KSPIN_LOCK *v4; // rbp
  int v5; // edx
  KIRQL v6; // r15
  __int64 v7; // rdx
  KSPIN_LOCK *EchoRequest; // rax
  unsigned int v9; // esi
  KSPIN_LOCK *v10; // rdi
  struct _MDL *v11; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 == 4 )
    return 3221225485LL;
  v4 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
  v5 = v1 - 6;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    v6 = KeAcquireSpinLockRaiseToDpc(v4 + 2238);
    EchoRequest = IppFindEchoRequest((__int64)(v4 + 2224), v7, *(_DWORD **)(a1 + 16));
    v9 = 0;
    v10 = EchoRequest;
    if ( EchoRequest )
    {
      IppRemoveEchoRequest((__int64)EchoRequest);
      KeAcquireSpinLockAtDpcLevel(v10);
      v11 = (struct _MDL *)v10[9];
      *((_DWORD *)v10 + 17) |= 4u;
      if ( v11 )
      {
        MmUnlockPages(v11);
        IoFreeMdl((PMDL)v10[9]);
      }
      KeAcquireSpinLockAtDpcLevel(v4 + 2240);
      RtlCleanupTimerWheelEntry(v4[2239], v10 + 4, &v12);
      KeReleaseSpinLockFromDpcLevel(v4 + 2240);
      KeReleaseSpinLockFromDpcLevel(v4 + 2238);
      KeReleaseSpinLock(v10, v6);
      IppDereferenceEchoRequest(v10);
    }
    else
    {
      KeReleaseSpinLock(v4 + 2238, v6);
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)Ipv6SetEchoRequestCreate(a1, *(_QWORD *)(*(_QWORD *)a1 + 32LL));
  }
  return v9;
}
