/*
 * XREFs of sub_18001F880 @ 0x18001F880
 * Callers:
 *     sub_18001F800 @ 0x18001F800 (sub_18001F800.c)
 * Callees:
 *     sub_18001F6DC @ 0x18001F6DC (sub_18001F6DC.c)
 *     sub_18001FE08 @ 0x18001FE08 (sub_18001FE08.c)
 */

__int64 __fastcall sub_18001F880(__int64 a1, char a2)
{
  sub_18001FE08(a1 + 72);
  sub_18001F6DC((__int64 *)(a1 + 64));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
