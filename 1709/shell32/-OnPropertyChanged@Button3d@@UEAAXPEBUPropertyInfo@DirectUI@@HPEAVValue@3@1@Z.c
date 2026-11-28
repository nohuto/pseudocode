/*
 * XREFs of ?OnPropertyChanged@Button3d@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18007C030
 * Callers:
 *     ?OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180014250 (-OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?GetPressedPaddingShift@Button3d@@QEAAHXZ @ 0x18001AF58 (-GetPressedPaddingShift@Button3d@@QEAAHXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18008CB7C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall Button3d::OnPropertyChanged(
        Button3d *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct tagRECT *Padding; // rsi
  int v10; // ebx
  int v11; // edi
  float ElementScaleFactor; // xmm0_4
  __int64 Rect; // rax
  struct DirectUI::Value *v14; // rbx
  struct DirectUI::Value *v15; // [rsp+30h] [rbp-68h] BYREF
  struct DirectUI::Value *v16; // [rsp+38h] [rbp-60h] BYREF

  if ( a2 == DirectUI::Button::PressedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    v16 = 0LL;
    Padding = DirectUI::Element::GetPadding(this, &v16);
    v10 = DirectUI::Value::GetBool(a5) ? 1 : -1;
    v11 = v10 * Button3d::GetPressedPaddingShift(this);
    ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
    Rect = DirectUI::Value::CreateRect(
             (unsigned int)(int)(float)((float)(v11 + Padding->left) / ElementScaleFactor),
             (unsigned int)(int)(float)((float)(v11 + Padding->top) / ElementScaleFactor),
             (unsigned int)(int)(float)((float)(Padding->right - v11) / ElementScaleFactor),
             (unsigned int)(int)(float)((float)(Padding->bottom - v11) / ElementScaleFactor),
             15);
    v15 = 0LL;
    v14 = (struct DirectUI::Value *)Rect;
    CValuePtr::Release((CValuePtr *)&v15);
    v15 = v14;
    if ( v14 )
      DirectUI::Element::SetValue(
        this,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
        1,
        v14);
    CValuePtr::Release((CValuePtr *)&v15);
    CValuePtr::Release((CValuePtr *)&v16);
  }
  DirectUI::Button::OnPropertyChanged(this, a2, a3, a4, a5);
}
