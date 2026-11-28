/*
 * XREFs of ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x1805493B8
 * Callers:
 *     ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x1805482AC (-_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ContextMenu_GetCommandStringVerb @ 0x1800F07B0 (ContextMenu_GetCommandStringVerb.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z @ 0x18054A7BC (-_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z.c)
 */

__int64 __fastcall CSFToolbar::_HandleSpecialCommand(
        IUnknown *this,
        struct IContextMenu *a2,
        const struct tagPOINT *a3,
        unsigned int a4,
        unsigned int a5)
{
  WCHAR pszStr1[40]; // [rsp+20h] [rbp-78h] BYREF

  if ( (int)ContextMenu_GetCommandStringVerb((CDefFolderMenu *)a2, a5, (char *)pszStr1, 40) < 0 )
    return 1LL;
  if ( !StrCmpICW(pszStr1, L"rename") )
    return CSFToolbar::_OnRename(this, a3, a4);
  if ( StrCmpICW(pszStr1, L"open") )
  {
    if ( !StrCmpICW(pszStr1, L"explore") )
      return ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))this->lpVtbl[18].AddRef)(this, a4, 1LL);
    return 1LL;
  }
  return ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))this->lpVtbl[18].AddRef)(this, a4, 0LL);
}
