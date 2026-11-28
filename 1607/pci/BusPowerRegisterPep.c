/*
 * XREFs of BusPowerRegisterPep @ 0x1C0038550
 * Callers:
 *     PciBus_Start @ 0x1C00379D0 (PciBus_Start.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C0006190 (PciBus_PowerReference.c)
 *     memset @ 0x1C0009400 (memset.c)
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 result; // rax
  unsigned int v6; // esi

  v2 = &unk_1C0024788;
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
  memset(&dword_1C0024720, 0, 0x60uLL);
  dword_1C0024720 = 1;
  qword_1C0024728 = (__int64)PciBus_PoFxActive;
  dword_1C0024724 = 1;
  qword_1C0024730 = (__int64)PciBus_PoFxIdle;
  qword_1C0024758 = a1;
  qword_1C0024738 = (__int64)PciBus_PoFxIdleState;
  qword_1C0024740 = (__int64)PciBusDevicePowerRequired;
  qword_1C0024748 = (__int64)PciBusDevicePowerNotRequired;
  qword_1C0024778 = (__int64)&unk_1C0024780;
  xmmword_1C0024760 = xmmword_1C001C100;
  dword_1C0024770 = 2;
  dword_1C0024774 = 1;
  result = PoFxRegisterDevice(*(_QWORD *)(a1 + 232), &dword_1C0024720, a1 + 712);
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
