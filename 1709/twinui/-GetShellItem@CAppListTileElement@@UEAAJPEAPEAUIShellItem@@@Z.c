/*
 * XREFs of ?GetShellItem@CAppListTileElement@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1802BCBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileElement::GetShellItem(CAppListTileElement *this, IShellItem **ppShellItem)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, IShellItem **); // rcx

  *ppShellItem = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IShellItem **))&this->_iGCSlot;
  if ( v2 )
    return (**v2)(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppShellItem);
  else
    return 2147500033LL;
}
