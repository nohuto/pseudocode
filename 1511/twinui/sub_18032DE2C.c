/*
 * XREFs of sub_18032DE2C @ 0x18032DE2C
 * Callers:
 *     sub_18032E088 @ 0x18032E088 (sub_18032E088.c)
 *     sub_18033360C @ 0x18033360C (sub_18033360C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032DE2C(__int64 a1)
{
  __int64 result; // rax

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)a1 = &off_1806753B0;
  *(_QWORD *)(a1 + 192) = off_180675368;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_DWORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 232) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 220) = 31LL;
  return result;
}
