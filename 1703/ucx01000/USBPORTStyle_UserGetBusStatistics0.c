/*
 * XREFs of USBPORTStyle_UserGetBusStatistics0 @ 0x1C0015A2C
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C00162A4 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     StateMachineEngine_EventAdd @ 0x1C0012FA0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

char __fastcall USBPORTStyle_UserGetBusStatistics0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebp
  KSPIN_LOCK *v7; // rbx
  KIRQL v8; // al
  int v9; // eax
  int v10; // ebp
  int v11; // r14d
  KIRQL v12; // al
  KSPIN_LOCK *v13; // rcx
  int v14; // eax
  __int64 v15; // rax
  int v17; // [rsp+28h] [rbp-20h]

  *(_DWORD *)a3 = *(_DWORD *)(a1 + 456);
  *(_QWORD *)(a3 + 4) = MEMORY[0xFFFFF78000000014];
  if ( *(_QWORD *)(a1 + 72) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 956));
    if ( *(_BYTE *)(a1 + 960) )
    {
      v6 = *(_DWORD *)(a1 + 952);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 956), 0xFFFFFFFF) == 1 )
      {
        v7 = (KSPIN_LOCK *)(a1 + 944);
        v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 944));
        if ( *(_BYTE *)(a1 + 961) || v6 != *(_DWORD *)(a1 + 952) )
        {
          KeReleaseSpinLock(v7, v8);
        }
        else
        {
          *(_BYTE *)(a1 + 961) = 1;
          KeReleaseSpinLock(v7, v8);
          StateMachineEngine_EventAdd((_QWORD *)(a1 + 464), 0xEBE40031);
        }
      }
      v9 = *(_DWORD *)(a1 + 936);
      v10 = 0;
      *(_DWORD *)(a3 + 12) = v9;
      v17 = v9;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0xBu,
        (__int64)&WPP_dcf887f4847d3ea2882c050f54ebac05_Traceguids,
        v17);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 72))(*(_QWORD *)(a1 + 40), a3 + 12);
      v11 = *(_DWORD *)(a1 + 952);
      *(_DWORD *)(a1 + 936) = *(_DWORD *)(a3 + 12);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 956), 0xFFFFFFFF) == 1 )
      {
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 944));
        v13 = (KSPIN_LOCK *)(a1 + 944);
        if ( *(_BYTE *)(a1 + 961) || v11 != *(_DWORD *)(a1 + 952) )
        {
          KeReleaseSpinLock(v13, v12);
        }
        else
        {
          *(_BYTE *)(a1 + 961) = 1;
          KeReleaseSpinLock(v13, v12);
          StateMachineEngine_EventAdd((_QWORD *)(a1 + 464), 0xEBE40031);
        }
      }
    }
  }
  else
  {
    v10 = -1073741823;
  }
  if ( v10 < 0 )
  {
    v14 = ((unsigned __int16)*(_DWORD *)(a1 + 1100) + 1) & 0x7FF;
    *(_DWORD *)(a1 + 1100) = v14;
    *(_DWORD *)(a3 + 12) = v14;
  }
  *(_QWORD *)(a3 + 36) = 0LL;
  *(_DWORD *)(a3 + 48) = 0;
  *(_WORD *)(a3 + 52) = 1024;
  v15 = *(_QWORD *)(a1 + 304);
  if ( *(_BYTE *)(v15 + 376) )
  {
    *(_BYTE *)(a3 + 52) = 1;
    LOBYTE(v15) = -*(_BYTE *)(a1 + 1092);
    *(_BYTE *)(a3 + 53) = *(_BYTE *)(a1 + 1092) == 0 ? 2 : 0;
  }
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_DWORD *)(a3 + 44) = 0;
  *(_DWORD *)(a3 + 32) = 1;
  *(_DWORD *)(a2 + 12) = 72;
  return v15;
}
