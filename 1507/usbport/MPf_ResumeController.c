/*
 * XREFs of MPf_ResumeController @ 0x1C001A784
 * Callers:
 *     USBPORT_ResumeUsbController @ 0x1C0003470 (USBPORT_ResumeUsbController.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0004B90 (USBPORTBUSIF_ResumeRootHub.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     MPh_ReleaseMpSuspendResumeLock @ 0x1C001796C (MPh_ReleaseMpSuspendResumeLock.c)
 *     MPh_AcquireMpSuspendResumeLock @ 0x1C00179D4 (MPh_AcquireMpSuspendResumeLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_ResumeController(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  KSPIN_LOCK *v4; // rsi
  KIRQL v5; // dl
  int *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx

  v2 = *(_QWORD *)(a1 + 16);
  LODWORD(v3) = 5;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 152LL) )
  {
    v4 = (KSPIN_LOCK *)(a1 + 2336);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    if ( (*(_DWORD *)(a1 + 1324) & 2) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 1324), 0xFFFFFFFD);
      KeReleaseSpinLock(v4, v5);
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
      {
        v6 = *(int **)(v2 + 64);
        USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x4F444648u);
        if ( v6[1524] != 4 )
          __debugbreak();
        MPh_AcquireMpSuspendResumeLock((_QWORD *)a1);
        v7 = *(_QWORD *)(v2 + 64);
        if ( *(_QWORD *)(v7 + 40) )
        {
          v8 = *(_QWORD *)(v7 + 40)
             + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
          *(_QWORD *)(v8 + 8) = 0LL;
          *(_QWORD *)(v8 + 16) = 0LL;
          *(_QWORD *)(v8 + 24) = 0LL;
          *(_DWORD *)v8 = 726823021;
        }
        v9 = *(_QWORD *)(a1 + 1088);
        *(_QWORD *)(a1 + 1112) = KeGetCurrentThread();
        v3 = (*(int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 1096) + 152LL))(v9);
        v10 = *(_QWORD *)(v2 + 64);
        if ( *(_QWORD *)(v10 + 40) )
        {
          v11 = *(_QWORD *)(v10 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
          *(_QWORD *)(v11 + 8) = 0LL;
          *(_QWORD *)(v11 + 16) = 0LL;
          *(_DWORD *)v11 = 760377453;
          *(_QWORD *)(v11 + 24) = v3;
        }
        *(_QWORD *)(a1 + 1112) = 0LL;
        MPh_ReleaseMpSuspendResumeLock(a1);
      }
    }
    else
    {
      KeReleaseSpinLock(v4, v5);
      LODWORD(v3) = 0;
    }
  }
  return (unsigned int)v3;
}
