/*
 * XREFs of BusPowerRegisterPep @ 0x1C003A1D0
 * Callers:
 *     PciBus_Start @ 0x1C0039630 (PciBus_Start.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C0005B20 (PciBus_PowerReference.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  _DWORD *v2; // rax
  unsigned int v3; // r9d
  __int64 v4; // r8
  __int64 result; // rax
  unsigned int v6; // esi

  v2 = &unk_1C0027768;
  v3 = 0;
  do
  {
    v4 = 1000000 * v3++;
    *(_QWORD *)v2 = 0LL;
    v2[2] = -1;
    v2 += 6;
    *((_QWORD *)v2 - 4) = v4;
  }
  while ( v3 < 2 );
  memset(&dword_1C0027700, 0, 0x60uLL);
  dword_1C0027700 = 1;
  qword_1C0027708 = (__int64)PciBus_PoFxActive;
  dword_1C0027704 = 1;
  qword_1C0027710 = (__int64)PciBus_PoFxIdle;
  qword_1C0027738 = a1;
  qword_1C0027718 = (__int64)PciBus_PoFxIdleState;
  qword_1C0027720 = (__int64)PciBusDevicePowerRequired;
  qword_1C0027728 = (__int64)PciBusDevicePowerNotRequired;
  qword_1C0027758 = (__int64)&unk_1C0027760;
  xmmword_1C0027740 = xmmword_1C001DF70;
  dword_1C0027750 = 2;
  dword_1C0027754 = 1;
  result = PoFxRegisterDevice(*(_QWORD *)(a1 + 232), &dword_1C0027700, a1 + 720);
  v6 = result;
  if ( (int)result >= 0 )
  {
    PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 720), -1LL);
    PoFxActivateComponent(*(_QWORD *)(a1 + 720), 0LL, 2LL);
    PoFxStartDevicePowerManagement(*(_QWORD *)(a1 + 720));
    if ( *(int *)(a1 + 348) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
      PciBus_PowerReference(a1, 0);
    return v6;
  }
  return result;
}
