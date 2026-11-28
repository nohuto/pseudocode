/*
 * XREFs of ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180163270
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18007D404 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801233F4 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x180163188 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z @ 0x1801631CC (-_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall OperationTileElement::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  WPARAM Int; // rbx
  HWND ProgressHWND; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rbx
  const unsigned __int16 *String; // rbx
  const unsigned __int16 *AccName; // rax
  struct DirectUI::Value *v15; // [rsp+30h] [rbp-48h] BYREF

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (const struct DirectUI::PropertyInfo *(*)(void))OperationTileElement::SummaryProp) )
  {
    v11 = StrToID(L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      a5);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::AccDescProp,
      1,
      a5);
    v15 = 0LL;
    String = DirectUI::Value::GetString(a5);
    AccName = DirectUI::Element::GetAccName(this[25], &v15);
    OperationTileElement::_SetTileAccName((OperationTileElement *)this, AccName, String);
    CValuePtr::Release(&v15);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (const struct DirectUI::PropertyInfo *(*)(void))OperationTileElement::ProgressPositionProp) )
  {
    Int = (int)DirectUI::Value::GetInt(a5);
    ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND((OperationTileElement *)this);
    SendMessageW(ProgressHWND, 0x402u, Int, 0LL);
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
