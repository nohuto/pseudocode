/*
 * XREFs of BusPowerRegisterPep @ 0x1C00331B0
 * Callers:
 *     PciBus_Start @ 0x1C0033430 (PciBus_Start.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 result; // rax
  unsigned int v4; // esi
  int v5; // ecx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // r9d

  dword_1C0029770 = -1;
  qword_1C0029760 = 0LL;
  qword_1C0029768 = 0LL;
  qword_1C0029778 = 1000000LL;
  qword_1C0029780 = 0LL;
  dword_1C0029788 = -1;
  memset(&dword_1C0029700, 0, 0x60uLL);
  dword_1C0029700 = 1;
  qword_1C0029708 = (__int64)PciBus_PoFxActive;
  v2 = (_QWORD *)(a1 + 752);
  dword_1C0029704 = 1;
  qword_1C0029710 = (__int64)PciBus_PoFxIdle;
  qword_1C0029738 = a1;
  qword_1C0029718 = (__int64)PciBus_PoFxIdleState;
  xmmword_1C0029740 = xmmword_1C00205D0;
  qword_1C0029720 = (__int64)PciBusDevicePowerRequired;
  qword_1C0029728 = (__int64)PciBusDevicePowerNotRequired;
  qword_1C0029758 = (__int64)&qword_1C0029760;
  dword_1C0029750 = 2;
  dword_1C0029754 = 1;
  result = PoFxRegisterDevice(*(_QWORD *)(a1 + 232), &dword_1C0029700, a1 + 752);
  v4 = result;
  if ( (int)result >= 0 )
  {
    v5 = *(_DWORD *)(a1 + 648);
    if ( (v5 & 0x2000000) != 0
      || (v5 & 0x20000000) != 0 && (v6 = *(_QWORD *)(a1 + 96)) != 0 && (*(_DWORD *)(v6 + 664) & 0x1000000) == 0 )
    {
      v7 = 50000000LL;
    }
    else
    {
      v7 = -1LL;
    }
    PoFxSetDeviceIdleTimeout(*v2, v7);
    PoFxActivateComponent(*v2, 0LL, 2LL);
    PoFxStartDevicePowerManagement(*v2);
    if ( *(int *)(a1 + 348) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
      PciBus_PowerReference(a1, 0, v8, v9);
    LOBYTE(v8) = 1;
    PoFxRegisterDripsWatchdogCallback(
      *v2,
      PciBus_PoFxDripsWatchdogCallback,
      v8,
      *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL));
    return v4;
  }
  return result;
}
