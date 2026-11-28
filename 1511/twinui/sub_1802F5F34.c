/*
 * XREFs of sub_1802F5F34 @ 0x1802F5F34
 * Callers:
 *     sub_1802F5D20 @ 0x1802F5D20 (sub_1802F5D20.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1802F5B34 @ 0x1802F5B34 (sub_1802F5B34.c)
 */

__int64 __fastcall sub_1802F5F34(__int64 a1, __int64 *a2)
{
  unsigned __int32 v3; // edi

  v3 = 0;
  if ( !PostMessageW(*(HWND *)(a1 + 32), 0x401u, 0LL, (LPARAM)a2) )
  {
    v3 = sub_1800B1F90();
    if ( a2 )
      sub_1802F5B34(a2);
  }
  return v3;
}
