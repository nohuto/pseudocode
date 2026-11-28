/*
 * XREFs of ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x18012C4B0
 * Callers:
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x18012C2DC (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18012C740 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x18012D4D4 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CExplorerBrowser::GetTravelLog(LPVOID *this, struct ITravelLog **a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax

  *a2 = 0LL;
  v2 = this + 40;
  result = -2147467263;
  if ( !this[40] )
    result = CoCreateInstance(&CLSID_ShellTravelLog, 0LL, 3u, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, this + 40);
  if ( *v2 )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct ITravelLog **))*v2)(
             *v2,
             &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8,
             a2);
  return result;
}
