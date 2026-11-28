/*
 * XREFs of sub_180553600 @ 0x180553600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180552F64 @ 0x180552F64 (sub_180552F64.c)
 */

void __fastcall sub_180553600(
        DirectUI::Element *a1,
        HDC a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  DirectUI::Value *Value; // rbx
  HRGN RectRgn; // rax
  HRGN v12; // rdi
  const struct DirectUI::Fill *Fill; // rbx
  char v14; // al
  DirectUI::Value *v15[5]; // [rsp+30h] [rbp-28h] BYREF

  v15[0] = 0LL;
  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1801701B0, 2, 0LL);
  sub_18021A9A4(v15);
  v15[0] = Value;
  if ( (DirectUI::Value *)DirectUI::Value::GetColorTrans() != Value )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    v12 = RectRgn;
    if ( RectRgn )
    {
      if ( GetClipRgn(a2, RectRgn) < 1 )
      {
        DeleteObject(v12);
        v12 = 0LL;
      }
      if ( IntersectClipRect(a2, a4->left, a4->top, a4->right, a4->bottom) )
      {
        Fill = DirectUI::Value::GetFill(Value);
        DirectUI::Element::IsRTL(a1);
        sub_180552F64(a2, &a3->left, *((_DWORD *)Fill + 2), v14);
      }
      if ( v12 )
      {
        SelectClipRgn(a2, v12);
        DeleteObject(v12);
      }
      else
      {
        SelectClipRgn(a2, 0LL);
      }
    }
  }
  DirectUI::Element::Paint(a1, a2, a3, a4, a5, a6);
  sub_18021A9A4(v15);
}
