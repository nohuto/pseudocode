/*
 * XREFs of sub_1804CE2E0 @ 0x1804CE2E0
 * Callers:
 *     sub_1804CCC44 @ 0x1804CCC44 (sub_1804CCC44.c)
 *     sub_1804CDF64 @ 0x1804CDF64 (sub_1804CDF64.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1804CE2E0(__int64 a1, unsigned __int8 a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = PostMessageW(*(HWND *)(a1 + 120), 0x466u, a2, (LPARAM)L"Local");
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_1800B1F90();
  return v3;
}
