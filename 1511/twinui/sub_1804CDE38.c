/*
 * XREFs of sub_1804CDE38 @ 0x1804CDE38
 * Callers:
 *     sub_1804CB290 @ 0x1804CB290 (sub_1804CB290.c)
 *     sub_1804CC440 @ 0x1804CC440 (sub_1804CC440.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1804CDE38(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx

  v1 = *(_DWORD *)(a1 + 248);
  v2 = 0;
  if ( v1 )
    ++v1;
  if ( !PostMessageW(*(HWND *)(a1 + 120), 0x467u, v1, 0LL) )
    return (unsigned int)sub_1800B1F90();
  return v2;
}
