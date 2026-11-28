/*
 * XREFs of sub_18028FD10 @ 0x18028FD10
 * Callers:
 *     sub_1800A76B0 @ 0x1800A76B0 (sub_1800A76B0.c)
 *     sub_1802A6F40 @ 0x1802A6F40 (sub_1802A6F40.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18028FD10(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_QWORD *)a1 )
    return *(_DWORD *)(a1 + 8) != 0;
  return result;
}
