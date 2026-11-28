/*
 * XREFs of BusPowerRegisterPep @ 0x1C0034B30
 * Callers:
 *     PciBus_Start @ 0x1C0036D40 (PciBus_Start.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C0004DB0 (PciBus_PowerReference.c)
 *     memset @ 0x1C0009240 (memset.c)
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 result; // rax
  unsigned int v6; // esi

  v2 = &unk_1C0024700;
  v3 = 0LL;
  v4 = 2LL;
  do
  {
    *(v2 - 1) = v3;
    v3 += 1000000LL;
    *v2 = 0LL;
    *((_DWORD *)v2 + 2) = -1;
    v2 += 3;
    --v4;
  }
  while ( v4 );
  memset(&dword_1C0024730, 0, 0x60uLL);
  dword_1C0024730 = 1;
  qword_1C0024738 = (__int64)PciBus_PoFxActive;
  dword_1C0024734 = 1;
  qword_1C0024740 = (__int64)PciBus_PoFxIdle;
  qword_1C0024768 = a1;
  qword_1C0024748 = (__int64)PciBus_PoFxIdleState;
  qword_1C0024750 = (__int64)PciBusDevicePowerRequired;
  qword_1C0024758 = (__int64)PciBusDevicePowerNotRequired;
  qword_1C0024788 = (__int64)&unk_1C00246F8;
  xmmword_1C0024770 = xmmword_1C001BB90;
  dword_1C0024780 = 2;
  dword_1C0024784 = 1;
  result = PoFxRegisterDevice(*(_QWORD *)(a1 + 232), &dword_1C0024730, a1 + 712);
  v6 = result;
  if ( (int)result >= 0 )
  {
    PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 712), -1LL);
    PoFxActivateComponent(*(_QWORD *)(a1 + 712), 0LL, 2LL);
    PoFxStartDevicePowerManagement(*(_QWORD *)(a1 + 712));
    if ( *(int *)(a1 + 348) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
      PciBus_PowerReference(a1, 0);
    return v6;
  }
  return result;
}
