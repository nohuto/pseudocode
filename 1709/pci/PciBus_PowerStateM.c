/*
 * XREFs of PciBus_PowerStateM @ 0x1C001280C
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0001534 (PciBus_WakeStateM.c)
 *     RootPmeEventDispatcher @ 0x1C0009C20 (RootPmeEventDispatcher.c)
 *     PciBusDevicePowerNotRequired @ 0x1C0011EF0 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x1C0011F50 (PciBusDevicePowerRequired.c)
 *     PciBusSystemPowerCompletion @ 0x1C0012170 (PciBusSystemPowerCompletion.c)
 *     PciBus_PowerCompletion @ 0x1C0012730 (PciBus_PowerCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_DLL @ 0x1C00018A8 (WPP_RECORDER_SF_DLL.c)
 *     WPP_RECORDER_SF_DL @ 0x1C0001944 (WPP_RECORDER_SF_DL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PciBus_PowerStateM(__int64 a1, int a2, int a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v5)(__int64); // rsi
  KIRQL v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // r8d
  int v10; // edx
  int v11; // r8d
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  __int64 v15; // rbx
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+20h] [rbp-38h]

  v3 = a2;
  v5 = 0LL;
  WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 760), a2, a3, 29);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 512));
  v7 = v3 + 10LL * *(int *)(a1 + 568);
  v8 = *((int *)&PciBus_State + v7);
  WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 760), v7, v9, 0x1Eu, v16);
  if ( (_DWORD)v8 == 20 )
  {
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 760), v10, v11, 31);
  }
  else
  {
    *(_DWORD *)(a1 + 568) = v8;
    v5 = (__int64 (__fastcall *)(__int64))*((_QWORD *)&PciBus_State + 5 * v8 + 3);
    if ( (*((_DWORD *)&PciBus_State + 10 * v8 + 8) & 1) != 0 )
    {
      do
      {
        v12 = v5(a1);
        v15 = v12;
        v5 = 0LL;
        if ( v12 == 20 )
          break;
        WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 760), v13, v14, 0x20u, v17);
        *(_DWORD *)(a1 + 568) = v15;
        v5 = (__int64 (__fastcall *)(__int64))*((_QWORD *)&PciBus_State + 5 * v15 + 3);
      }
      while ( (*((_DWORD *)&PciBus_State + 10 * v15 + 8) & 1) != 0 );
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 512), v6);
  if ( v5 )
    v5(a1);
}
