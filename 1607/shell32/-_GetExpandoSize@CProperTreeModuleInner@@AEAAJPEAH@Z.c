/*
 * XREFs of ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x180112B44
 * Callers:
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x18001ABE4 (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x180112D80 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x180112DF8 (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x180113114 (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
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
