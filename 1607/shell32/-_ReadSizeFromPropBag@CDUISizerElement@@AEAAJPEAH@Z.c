/*
 * XREFs of ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x180114A18
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x1801149D4 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x180114EB8 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x18054FBC0 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x18054FCB0 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x180114680 (-GetInitialSize@CDUISizerElement@@QEAAHXZ.c)
 */

HRESULT __fastcall CDUISizerElement::_ReadSizeFromPropBag(CDUISizerElement *this, INT *value)
{
  IPropertyBag *v3; // rcx
  HRESULT result; // eax

  *value = 0;
  v3 = (IPropertyBag *)*((_QWORD *)this + 29);
  result = -2147467259;
  if ( v3 )
  {
    result = PSPropertyBag_ReadInt(v3, (LPCWSTR)this + 424, value);
    if ( result < 0 )
    {
      *value = CDUISizerElement::GetInitialSize(this);
      return 0;
    }
  }
  return result;
}
