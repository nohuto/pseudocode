/*
 * XREFs of ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x18009FE94
 * Callers:
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x1800A00F0 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x1800A0168 (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x1800A0560 (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x18040B104 (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProperTreeModuleInner::_GetExpandoSize(CProperTreeModuleInner *this, int *a2)
{
  HRESULT result; // eax
  IPropertyBag *v3; // rcx

  *a2 = 0;
  result = -2147467259;
  v3 = (IPropertyBag *)*((_QWORD *)this + 30);
  if ( v3 )
    return PSPropertyBag_ReadInt(v3, L"ProperTreeExpandoSizer_Size", a2);
  return result;
}
