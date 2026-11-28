/*
 * XREFs of sub_180223FCC @ 0x180223FCC
 * Callers:
 *     sub_1802240D0 @ 0x1802240D0 (sub_1802240D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E2AD4 @ 0x1801E2AD4 (sub_1801E2AD4.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_18022444C @ 0x18022444C (sub_18022444C.c)
 */

__int64 __fastcall sub_180223FCC(__int64 a1)
{
  unsigned int i; // esi

  *(_QWORD *)a1 = off_180607410;
  *(_QWORD *)(a1 + 16) = off_180604B00;
  *(_QWORD *)(a1 + 24) = off_180608400;
  *(_QWORD *)(a1 + 64) = off_180605A60;
  *(_QWORD *)(a1 + 72) = off_180605F40;
  *(_QWORD *)(a1 + 80) = off_180607438;
  *(_QWORD *)(a1 + 88) = off_1806083E0;
  *(_QWORD *)(a1 + 96) = off_180608420;
  sub_18022444C(a1 + 176);
  if ( *(_QWORD *)(a1 + 168) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 156); ++i )
      sub_1801E2AD4((_DWORD *)(a1 + 152), *(_QWORD *)(a1 + 168) + 56LL * i);
    LocalFree(*(HLOCAL *)(a1 + 168));
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  *(_DWORD *)(a1 + 152) = 0;
  sub_1800CE624((__int64 *)(a1 + 120));
  sub_180008184((__int64 *)(a1 + 112));
  *(_DWORD *)(a1 + 108) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
