/*
 * XREFs of Ipv4SetAllEchoRequestParameters @ 0x1C017DA30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IppDereferenceEchoRequest @ 0x1C01746DC (IppDereferenceEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C0174B1C (IppRemoveEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C017D680 (IppFindEchoRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C017DB98 (Ipv4SetEchoRequestCreate.c)
 */

__int64 __fastcall Ipv4SetAllEchoRequestParameters(__int64 a1)
{
  KSPIN_LOCK *v3; // rbp
  _OWORD *v4; // rax
  __int128 v5; // xmm1
  unsigned int CurrentProcessId; // eax
  int v7; // ecx
  int v8; // ecx
  KIRQL v9; // r15
  __int64 v10; // rdx
  KSPIN_LOCK *EchoRequest; // rax
  unsigned int v12; // esi
  KSPIN_LOCK *v13; // rdi
  struct _MDL *v14; // rcx
  char v15[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v16[2]; // [rsp+28h] [rbp-40h] BYREF

  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225485LL;
  v3 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
  v4 = *(_OWORD **)(a1 + 16);
  v5 = v4[1];
  v16[0] = *v4;
  v16[1] = v5;
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  v7 = *(_DWORD *)(a1 + 48);
  DWORD2(v16[0]) = CurrentProcessId;
  v8 = v7 - 6;
  if ( v8 )
  {
    if ( v8 != 1 )
      return 3221225485LL;
    v9 = KeAcquireSpinLockRaiseToDpc(v3 + 2236);
    EchoRequest = IppFindEchoRequest((__int64)(v3 + 2222), v10, v16);
    v12 = 0;
    v13 = EchoRequest;
    if ( EchoRequest )
    {
      IppRemoveEchoRequest((__int64)EchoRequest);
      KeAcquireSpinLockAtDpcLevel(v13);
      v14 = (struct _MDL *)v13[9];
      *((_DWORD *)v13 + 17) |= 4u;
      if ( v14 )
      {
        MmUnlockPages(v14);
        IoFreeMdl((PMDL)v13[9]);
      }
      KeAcquireSpinLockAtDpcLevel(v3 + 2238);
      RtlCleanupTimerWheelEntry(v3[2237], v13 + 4, v15);
      KeReleaseSpinLockFromDpcLevel(v3 + 2238);
      KeReleaseSpinLockFromDpcLevel(v13);
      KeReleaseSpinLock(v3 + 2236, v9);
      IppDereferenceEchoRequest(v13);
    }
    else
    {
      KeReleaseSpinLock(v3 + 2236, v9);
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)Ipv4SetEchoRequestCreate(a1, v3);
  }
  return v12;
}
