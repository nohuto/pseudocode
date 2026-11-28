/*
 * XREFs of USBPORT_ResumeUsbController @ 0x1C00035E0
 * Callers:
 *     USBPORT_PowerUpPhase1 @ 0x1C0001CF0 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x1C0002F90 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0038210 (USBPORT_StopRootHubPdo.c)
 * Callees:
 *     USBPORT_RestoreConfigFlag @ 0x1C0002094 (USBPORT_RestoreConfigFlag.c)
 *     MPf_StopController @ 0x1C00037F4 (MPf_StopController.c)
 *     USBPORT_Core_ZapAllEndpoints @ 0x1C0003948 (USBPORT_Core_ZapAllEndpoints.c)
 *     USBPORT_Core_ResumeAllEndpoints @ 0x1C0004D00 (USBPORT_Core_ResumeAllEndpoints.c)
 *     MPf_ResumeController @ 0x1C00051D4 (MPf_ResumeController.c)
 *     MPf_StartController @ 0x1C00072BC (MPf_StartController.c)
 *     USBPORT_MpInterrupts @ 0x1C0007728 (USBPORT_MpInterrupts.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     MPRH_DisableIrq @ 0x1C001E7F0 (MPRH_DisableIrq.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

void __fastcall USBPORT_ResumeUsbController(__int64 a1)
{
  ULONG_PTR v1; // rdi
  int v3; // r14d
  KIRQL v4; // al
  KSPIN_LOCK *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  KIRQL v8; // r8
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  KIRQL v14; // al
  __int64 v15; // rdx
  KIRQL v16; // al
  KIRQL v17; // bp
  __int64 v18; // rdx
  KIRQL v19; // al

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = *(_DWORD *)(v1 + 1320);
  if ( (*(_DWORD *)(v1 + 1676) & 4) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v7 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_DWORD *)v7 = 1936028227;
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = 0LL;
    }
    *(_DWORD *)(v1 + 1676) &= ~0x20u;
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    v9 = *(_DWORD *)(v1 + 1324);
    if ( (v9 & 2) == 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v8);
LABEL_23:
      *(_DWORD *)(v1 + 1676) &= ~4u;
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
      *(_DWORD *)(v1 + 1332) &= 0xFFFFFFF8;
      v5 = (KSPIN_LOCK *)(v1 + 2336);
      goto LABEL_3;
    }
    if ( (v9 & 4) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v11 = 1936028230;
        *(_QWORD *)(v11 + 8) = 0LL;
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_QWORD *)(v11 + 24) = 0LL;
      }
      _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFD);
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v8);
      USBPORT_Core_ResumeAllEndpoints(a1);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v8);
      USBPORT_Core_ResumeAllEndpoints(a1);
      if ( !(unsigned int)MPf_ResumeController(v1) )
        goto LABEL_23;
    }
    USBPORT_Core_ZapAllEndpoints(a1);
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 860114256;
      *(_QWORD *)(v13 + 8) = 0LL;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = *(unsigned int *)(v1 + 1324);
    }
    if ( *(_DWORD *)(v1 + 1064) && (*(_DWORD *)(v1 + 1324) & 4) != 0 )
      DbgPrint("**USB Forced Reset\n");
    *(_DWORD *)(v1 + 1676) |= 0x20u;
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v14);
    USBPORT_MpInterrupts(a1, 0LL);
    MPRH_DisableIrq(v1, 0LL);
    LOBYTE(v15) = 1;
    MPf_StopController(v1, v15);
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 2u;
    v17 = v16;
    if ( (v3 & 0x1000) == 0 )
      memset(*(void **)(v1 + 1088), 0, *(unsigned int *)(*(_QWORD *)(v1 + 1096) + 72LL));
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v17);
    if ( (unsigned int)MPf_StartController(v1, v1 + 1896, 1LL) )
    {
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
      *(_DWORD *)(v1 + 1676) |= 0x40u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v19);
      IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v1 + 1024));
    }
    else
    {
      USBPORT_RestoreConfigFlag(a1);
      LOBYTE(v18) = 1;
      USBPORT_MpInterrupts(a1, v18);
    }
    goto LABEL_23;
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  v5 = (KSPIN_LOCK *)(v1 + 2336);
LABEL_3:
  _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFB);
  KeReleaseSpinLock(v5, v4);
}
