/*
 * XREFs of ?GetName@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1802EFA10
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180021CF4 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAssocHandler::GetName(LPCWSTR *this, unsigned __int16 **a2)
{
  *a2 = 0LL;
  if ( (int)CAssocHandler::_EnsureAppPath((CAssocHandler *)(this - 2)) < 0 )
    return (*((__int64 (__fastcall **)(LPCWSTR *, unsigned __int16 **))*this + 4))(this, a2);
  else
    return SHStrDupW(this[25], a2);
}
