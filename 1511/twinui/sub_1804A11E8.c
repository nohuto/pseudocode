/*
 * XREFs of sub_1804A11E8 @ 0x1804A11E8
 * Callers:
 *     sub_1804A0380 @ 0x1804A0380 (sub_1804A0380.c)
 *     sub_1804A0610 @ 0x1804A0610 (sub_1804A0610.c)
 *     sub_1804A07FC @ 0x1804A07FC (sub_1804A07FC.c)
 *     sub_1804A0B28 @ 0x1804A0B28 (sub_1804A0B28.c)
 *     sub_1804A0B84 @ 0x1804A0B84 (sub_1804A0B84.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804D48AC @ 0x1804D48AC (sub_1804D48AC.c)
 */

__int64 __fastcall sub_1804A11E8(__int64 a1, __int64 a2, char a3)
{
  DirectUI::Element *v3; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rax
  int v8; // ebx
  __int64 (__fastcall **v10)(); // [rsp+20h] [rbp-18h] BYREF
  DirectUI::Element *v11; // [rsp+28h] [rbp-10h]

  v3 = *(DirectUI::Element **)(a1 + 56);
  v11 = 0LL;
  v10 = off_180612C68;
  v5 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(v3, v5);
  v7 = (DirectUI::Element *)sub_1804D48AC(Descendent);
  v8 = GsDriverEntry_0((__int64)&v10, v7);
  if ( v8 >= 0 )
    DirectUI::Element::SetLayoutPos(v11, a3 != 0 ? 1 : -3);
  v10 = off_180612C68;
  sub_1801489A4((__int64)&v10);
  return (unsigned int)v8;
}
