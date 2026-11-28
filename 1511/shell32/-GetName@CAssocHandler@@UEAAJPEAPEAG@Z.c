/*
 * XREFs of ?GetName@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x18028AB60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180039224 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CAssocHandler::GetName(LPCWSTR *this, unsigned __int16 **a2)
{
  *a2 = 0LL;
  if ( (int)CAssocHandler::_EnsureAppPath((CAssocHandler *)(this - 2)) < 0 )
    return (*((__int64 (__fastcall **)(LPCWSTR *, unsigned __int16 **))*this + 4))(this, a2);
  else
    return SHStrDupW(this[25], a2);
}
