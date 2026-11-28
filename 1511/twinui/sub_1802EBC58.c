/*
 * XREFs of sub_1802EBC58 @ 0x1802EBC58
 * Callers:
 *     sub_1802EAEF8 @ 0x1802EAEF8 (sub_1802EAEF8.c)
 *     sub_1802EC494 @ 0x1802EC494 (sub_1802EC494.c)
 * Callees:
 *     sub_1802E97A8 @ 0x1802E97A8 (sub_1802E97A8.c)
 */

__int64 __fastcall sub_1802EBC58(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *a2 == 1 )
  {
    *a2 = 2;
    sub_1802E97A8((__int64)(a2 + 2));
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}
