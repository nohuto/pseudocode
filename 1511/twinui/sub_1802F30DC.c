/*
 * XREFs of sub_1802F30DC @ 0x1802F30DC
 * Callers:
 *     sub_1802F2960 @ 0x1802F2960 (sub_1802F2960.c)
 *     sub_1802F29C0 @ 0x1802F29C0 (sub_1802F29C0.c)
 *     sub_1802F2A30 @ 0x1802F2A30 (sub_1802F2A30.c)
 *     sub_1802F2AA0 @ 0x1802F2AA0 (sub_1802F2AA0.c)
 *     sub_1802F2B20 @ 0x1802F2B20 (sub_1802F2B20.c)
 *     sub_1802F2BA0 @ 0x1802F2BA0 (sub_1802F2BA0.c)
 *     sub_1802F2C10 @ 0x1802F2C10 (sub_1802F2C10.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1802F2928 @ 0x1802F2928 (sub_1802F2928.c)
 */

__int64 __fastcall sub_1802F30DC(__int64 a1, __int64 *a2)
{
  unsigned __int32 v3; // edi

  v3 = 0;
  if ( !PostMessageW(*(HWND *)(a1 + 32), 0x401u, 0LL, (LPARAM)a2) )
  {
    v3 = sub_1800B1F90();
    if ( a2 )
      sub_1802F2928(a2);
  }
  return v3;
}
