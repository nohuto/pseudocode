/*
 * XREFs of ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18009F0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x18009ED38 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18009EE88 (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C7A9C (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x180572CC0 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 */

void __fastcall CDUISizerElement::OnListenedPropertyChanged(
        CDUISizerElement *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  DirectUI::Element **v10; // rbp
  DirectUI::Value *Value; // rdi
  bool Bool; // bl
  IUnknown *v13; // rcx
  BOOL v14; // esi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 10) )
  {
    v10 = (DirectUI::Element **)((char *)this - 224);
    if ( DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 224)) )
    {
      if ( !DirectUI::Value::IsEqual(a5, a6) && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
      {
        if ( a2 != *((struct DirectUI::Element **)this + 10) )
        {
          if ( !*((_QWORD *)this + 11) || a2 != *((struct DirectUI::Element **)this + 11) )
            return;
          if ( a2 != *((struct DirectUI::Element **)this + 10) )
            goto LABEL_8;
        }
        if ( (Value = DirectUI::Element::GetValue(
                        (DirectUI::Element *)v10,
                        (const struct DirectUI::PropertyInfo *)&off_1805F0B18,
                        2,
                        0LL),
              Bool = DirectUI::Value::GetBool(Value),
              DirectUI::Value::Release(Value),
              !Bool)
          || CDUISizerElement::_ReadVisibleFromPropBag((CDUISizerElement *)v10, &v16) < 0
          || !v16
          || (v13 = (IUnknown *)*((_QWORD *)this - 2)) != 0LL
          && IUnknown_QueryService(v13, &IID_IFileDialogPrivate, &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89, &ppvOut) >= 0
          && (v14 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut) == 0,
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
              !v14)
          || (int)CDUISizerElement::_AdjustTargetSize((CDUISizerElement *)v10) >= 0 )
        {
LABEL_8:
          CDUISizerElement::_Render(v10);
        }
      }
    }
  }
}
