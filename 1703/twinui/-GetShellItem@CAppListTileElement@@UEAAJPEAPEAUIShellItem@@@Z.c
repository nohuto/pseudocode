/*
 * XREFs of ?GetShellItem@CAppListTileElement@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1802E8DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileElement::GetShellItem(CAppListTileElement *this, IShellItem **ppShellItem)
{
  *ppShellItem = 0LL;
  if ( *(_QWORD *)&this->_iGCSlot )
    return (***(__int64 (__fastcall ****)(_QWORD, GUID *, IShellItem **))&this->_iGCSlot)(
             *(_QWORD *)&this->_iGCSlot,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             ppShellItem);
  else
    return 2147500033LL;
}
