/*
 * XREFs of ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800696D0
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180069614 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x180069BA4 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_ReadMaxxedOutFromPropBag(CDUISizerElement *this, int *a2)
{
  IPropertyBag *v2; // r9
  HRESULT result; // eax

  *a2 = 0;
  v2 = (IPropertyBag *)*((_QWORD *)this + 29);
  result = -2147467259;
  if ( v2 )
  {
    *a2 = 0;
    return PSPropertyBag_ReadBOOL(v2, (LPCWSTR)this + 1204, a2);
  }
  return result;
}
