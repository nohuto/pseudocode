/*
 * XREFs of ?_SetExpandoSize@CProperTreeModuleInner@@AEAAJH@Z @ 0x18040B468
 * Callers:
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x18040B104 (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProperTreeModuleInner::_SetExpandoSize(CProperTreeModuleInner *this, INT a2)
{
  IPropertyBag *v2; // rcx
  HRESULT result; // eax

  v2 = (IPropertyBag *)*((_QWORD *)this + 30);
  result = -2147467259;
  if ( v2 )
    return PSPropertyBag_WriteInt(v2, L"ProperTreeExpandoSizer_Size", a2);
  return result;
}
