/*
 * XREFs of ?GetShellItem@CAppListTileElement@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1803F6390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileElement::GetShellItem(CAppListTileElement *this, struct IShellItem **a2)
{
  *a2 = 0LL;
  if ( *((_QWORD *)this + 5) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 5))(
             *((_QWORD *)this + 5),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a2);
  else
    return 2147500033LL;
}
