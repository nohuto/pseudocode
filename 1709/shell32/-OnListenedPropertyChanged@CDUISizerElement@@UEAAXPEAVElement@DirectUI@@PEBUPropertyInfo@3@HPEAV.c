/*
 * XREFs of ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800699E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18006969C (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x180069AAC (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18006D7EC (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x1804B8BFC (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 */

void __fastcall CDUISizerElement::OnListenedPropertyChanged(
        CDUISizerElement *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  CDUISizerElement *v10; // rbp
  DirectUI::Value *Value; // rdi
  bool Bool; // bl
  IUnknown *v13; // rcx
  BOOL v14; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 10) )
    return;
  v10 = (CDUISizerElement *)((char *)this - 224);
  if ( !DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 224))
    || DirectUI::Value::IsEqual(a5, a6)
    || !DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
  {
    return;
  }
  if ( a2 != *((struct DirectUI::Element **)this + 10) )
  {
    if ( !*((_QWORD *)this + 11) || a2 != *((struct DirectUI::Element **)this + 11) )
      return;
LABEL_8:
    CDUISizerElement::_Render(v10);
    return;
  }
  Value = DirectUI::Element::GetValue(v10, (const struct DirectUI::PropertyInfo *)&off_1804EA298, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  if ( !Bool )
    goto LABEL_8;
  if ( CDUISizerElement::_ReadVisibleFromPropBag(v10, &v16) < 0 )
    goto LABEL_8;
  if ( !v16 )
    goto LABEL_8;
  v13 = (IUnknown *)*((_QWORD *)this - 2);
  if ( v13 )
  {
    if ( IUnknown_QueryService(
           v13,
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &ppvOut) >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut) == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      if ( !v14 )
        goto LABEL_8;
    }
  }
  if ( (int)CDUISizerElement::_AdjustTargetSize(v10) >= 0 )
    goto LABEL_8;
}
