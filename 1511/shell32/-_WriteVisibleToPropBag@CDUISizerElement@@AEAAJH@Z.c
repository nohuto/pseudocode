/*
 * XREFs of ?_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18009EAB8
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18009EB98 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_WriteVisibleToPropBag(CDUISizerElement *this, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *((_QWORD *)this + 29) )
    return PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 29), (LPCWSTR)this + 684, a2);
  return result;
}
