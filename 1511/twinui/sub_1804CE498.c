/*
 * XREFs of sub_1804CE498 @ 0x1804CE498
 * Callers:
 *     sub_1804CCC44 @ 0x1804CCC44 (sub_1804CCC44.c)
 *     sub_1804CDF64 @ 0x1804CDF64 (sub_1804CDF64.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1804CE498(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx

  v1 = *(_DWORD *)(a1 + 248);
  v2 = 0;
  if ( v1 )
    ++v1;
  if ( !PostMessageW(*(HWND *)(a1 + 120), 0x468u, v1, 0LL) )
    return (unsigned int)sub_1800B1F90();
  return v2;
}
