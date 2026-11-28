/*
 * XREFs of sub_18032ABC0 @ 0x18032ABC0
 * Callers:
 *     sub_18032D004 @ 0x18032D004 (sub_18032D004.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

_BOOL8 __fastcall sub_18032ABC0(DirectUI::Element *a1)
{
  int v1; // esi
  int v3; // ebx
  BOOL v4; // ebp
  struct DirectUI::Value *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)a1 + 144);
  v6 = 0LL;
  v3 = sub_18004C034((__int64)a1, 0);
  v4 = DirectUI::Element::GetExtent(a1, &v6)->cx <= (unsigned int)(100 * (v1 + 1) * v3 / 100);
  sub_18021A9A4(&v6);
  return v4;
}
