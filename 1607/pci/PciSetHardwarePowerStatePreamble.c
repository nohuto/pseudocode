/*
 * XREFs of PciSetHardwarePowerStatePreamble @ 0x1C00035E0
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0012688 (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E970 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0010A08 (WPP_RECORDER_SF_DDDDDD.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C00129E0 (WPP_RECORDER_SF_DDDD.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePreamble(__int64 a1, int a2, _WORD *a3)
{
  unsigned int v3; // r10d
  ULONG_PTR v4; // rsi
  unsigned __int8 v8; // al
  char v9; // al
  int v10; // eax
  int v12; // edx
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v3 = 256;
  v4 = *(unsigned __int8 *)(a1 + 47);
  if ( (*(_DWORD *)(a1 + 1432) & 0x10000) != 0 )
    v3 = 4096;
  if ( (int)v4 + 8 > v3 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), *(_DWORD *)(a1 + 28) & 0x1F, (_DWORD)a3, 11);
    v8 = -1;
    v13 = -1LL;
  }
  else
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                        + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 24),
           *(unsigned int *)(a1 + 28),
           &v13,
           v4,
           8) != 8 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v4, 1uLL);
    v8 = v13;
  }
  if ( v8 == 1 )
  {
    v9 = BYTE4(v13);
    *a3 = WORD2(v13);
    v10 = (v9 & 3) + 1;
    if ( a2 == 1 && v10 == 1 )
      v10 = 4;
    *(_DWORD *)(a1 + 1036) = v10;
    if ( (unsigned int)(v10 - 1) <= 3 && (unsigned int)(a2 - 1) <= 3 )
      *(_DWORD *)(a1 + 1044) = PciPowerDelayTable[4 * v10 - 5 + a2];
    return 0LL;
  }
  else
  {
    v12 = v8;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_DDDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
      v12,
      6,
      24,
      (__int64)&WPP_cba661a5fac33a5a25e36f38510e9bbc_Traceguids,
      *(_DWORD *)(a1 + 28) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
      1,
      v8);
    return 3221225488LL;
  }
}
