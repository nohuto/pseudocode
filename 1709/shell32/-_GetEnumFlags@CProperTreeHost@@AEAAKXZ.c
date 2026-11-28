/*
 * XREFs of ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x18006D278
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18006C974 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     SHGetSetSettings @ 0x180030920 (SHGetSetSettings.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CProperTreeHost::_GetEnumFlags(CProperTreeHost *this)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [rsp+20h] [rbp-28h] BYREF

  memset_0(&v2, 0, sizeof(v2));
  SHGetSetSettings(&v2, 1u, 0);
  return ((*(_BYTE *)&v2 & 1) << 7) | 0x20u;
}
