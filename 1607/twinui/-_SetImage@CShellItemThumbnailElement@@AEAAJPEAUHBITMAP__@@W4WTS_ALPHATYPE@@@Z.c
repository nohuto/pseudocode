/*
 * XREFs of ?_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z @ 0x18058FA58
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_783ee87401dd74097b73346a2914b0e0_@@@CSafeElementProxy@@UEAAXXZ @ 0x18058F640 (-DoInvoke@-$InvokeHelper@V_lambda_783ee87401dd74097b73346a2914b0e0_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CShellItemThumbnailElement::_SetImage(
        CShellItemThumbnailElement *this,
        HBITMAP a2,
        enum WTS_ALPHATYPE a3)
{
  unsigned __int8 v4; // dl
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v7; // rbx
  const struct DirectUI::PropertyInfo *v8; // rax
  unsigned int v9; // ebx
  DirectUI::Value *v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = 5;
  if ( a3 == WTSAT_ARGB )
    v4 = 7;
  Graphic = DirectUI::Value::CreateGraphic(a2, v4, 0xFFFFFFFF, 0, 0, 0);
  v11 = 0LL;
  v7 = Graphic;
  CValuePtr::Release(&v11);
  v11 = v7;
  if ( v7 )
  {
    v8 = DirectUI::Element::BackgroundProp();
    v9 = DirectUI::Element::SetValue(this, v8, 1, v7);
  }
  else
  {
    v9 = -2147467259;
  }
  CValuePtr::Release(&v11);
  return v9;
}
