/*
 * XREFs of sub_180323B94 @ 0x180323B94
 * Callers:
 *     sub_1803239E8 @ 0x1803239E8 (sub_1803239E8.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 *     sub_18057CF28 @ 0x18057CF28 (sub_18057CF28.c)
 */

bool __fastcall sub_180323B94(__int64 a1, DirectUI::Element *a2)
{
  int v4; // eax
  int v5; // r12d
  int v6; // ebp
  bool v7; // si
  DirectUI::Element *v8; // r15
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rax
  struct DirectUI::Value *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = **(struct DirectUI::Value ***)a1;
  v4 = -DirectUI::Element::GetX(a2);
  v5 = v4 + (_DWORD)v13;
  v6 = v4 + HIDWORD(v13);
  v7 = 0;
  v8 = (DirectUI::Element *)sub_18032F3A8(a2);
  if ( DirectUI::Element::HasContent(v8) )
  {
    v13 = 0LL;
    v9 = (__int64)*DirectUI::Element::GetExtent(v8, &v13);
    v10 = sub_18057CF28(v8, 1LL);
    if ( v5 < v10 + (int)v9 )
      v7 = v6 > v10;
    sub_18021A9A4(&v13);
    if ( v7 )
    {
      v11 = sub_18032F3A8(a2);
      **(_DWORD **)(a1 + 8) = sub_1802D5634(**(_QWORD **)(a1 + 16), ***(_DWORD ***)(a1 + 16) & 0xFFFFFFF, v11);
    }
  }
  return **(_DWORD **)(a1 + 8) >= 0;
}
