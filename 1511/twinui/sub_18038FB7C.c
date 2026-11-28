/*
 * XREFs of sub_18038FB7C @ 0x18038FB7C
 * Callers:
 *     sub_18038FD70 @ 0x18038FD70 (sub_18038FD70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18038FB7C(__int64 a1)
{
  DirectUI::ItemList::ItemList((DirectUI::ItemList *)a1);
  *(_QWORD *)a1 = &off_18067CCE8;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_BYTE *)(a1 + 232) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  return a1;
}
