/*
 * XREFs of sub_18047609C @ 0x18047609C
 * Callers:
 *     sub_180475FE4 @ 0x180475FE4 (sub_180475FE4.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18047609C(__int64 a1)
{
  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)a1 = &off_180692D20;
  *(_QWORD *)(a1 + 192) = off_180692E88;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 200) = off_18061EB98;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_DWORD *)(a1 + 224) = 0;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 232) = off_180612C68;
  return a1;
}
