/*
 * XREFs of sub_18057D860 @ 0x18057D860
 * Callers:
 *     sub_180470720 @ 0x180470720 (sub_180470720.c)
 *     sub_180470AA4 @ 0x180470AA4 (sub_180470AA4.c)
 *     sub_180470FBC @ 0x180470FBC (sub_180470FBC.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_18057D860(DirectUI::Element *a1)
{
  DirectUI::Element *Parent; // rdi
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  const struct tagSIZE *Size; // rsi
  HDC DC; // rax
  HDC v7; // rbx
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF
  DirectUI::Value *v9; // [rsp+58h] [rbp+10h] BYREF
  char v10; // [rsp+60h] [rbp+18h] BYREF

  if ( DirectUI::Element::NeedsDSUpdate(a1) )
  {
    Parent = DirectUI::Element::GetParent(a1);
    Value = DirectUI::Element::GetValue(Parent, DirectUI::Element::LastDSConstProp, 1, 0LL);
    v9 = 0LL;
    v4 = Value;
    sub_18021A9A4(&v9);
    v9 = v4;
    if ( v4 && DirectUI::Value::GetType(v4) == 7 )
    {
      Size = DirectUI::Value::GetSize(v4);
      DC = GetDC(0LL);
      v7 = DC;
      if ( DC )
      {
        DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v8, DC);
        DirectUI::Element::MarkNeedsDSUpdate(Parent);
        DirectUI::Element::_UpdateDesiredSize(
          Parent,
          (unsigned int)&v10,
          Size->cx,
          (struct DirectUI::Surface *)(unsigned int)Size->cy);
        ReleaseDC(0LL, v7);
        DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v8);
      }
    }
    sub_18021A9A4(&v9);
  }
}
