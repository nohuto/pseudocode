/*
 * XREFs of sub_180318D20 @ 0x180318D20
 * Callers:
 *     sub_18031AF34 @ 0x18031AF34 (sub_18031AF34.c)
 *     sub_18031D9C8 @ 0x18031D9C8 (sub_18031D9C8.c)
 *     sub_18031F1D0 @ 0x18031F1D0 (sub_18031F1D0.c)
 * Callees:
 *     sub_1803199B4 @ 0x1803199B4 (sub_1803199B4.c)
 *     sub_18033CC14 @ 0x18033CC14 (sub_18033CC14.c)
 */

__int64 __fastcall sub_180318D20(__int64 a1, char a2)
{
  DirectUI::Element *v4; // rcx
  __int64 result; // rax
  _BYTE v6[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v7; // [rsp+28h] [rbp-30h]
  char v8; // [rsp+40h] [rbp-18h]

  if ( *(_BYTE *)(a1 + 1365) != a2 )
  {
    sub_1803199B4(a1, 8LL);
    v4 = *(DirectUI::Element **)(a1 + 352);
    *(_BYTE *)(a1 + 1365) = a2;
    if ( v4 )
    {
      v7 = off_18075DF08;
      v8 = a2;
      DirectUI::Element::FireEvent(v4, (struct DirectUI::Event *)v6, 1, 0);
    }
    *(_BYTE *)(a1 + 1109) = *(_BYTE *)(a1 + 1365);
    return sub_18033CC14(a1 + 1024, 0LL);
  }
  return result;
}
