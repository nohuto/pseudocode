/*
 * XREFs of ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803842D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateLinks @ 0x180282280 (SHCreateLinks.c)
 *     ?InvokeCommand@CContextMenuForwarder@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180384280 (-InvokeCommand@CContextMenuForwarder@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     GetVerbFromInvokeCommandInfo @ 0x1804F6BB0 (GetVerbFromInvokeCommandInfo.c)
 */

__int64 __fastcall CResultsMenuWrap::InvokeCommand(CResultsMenuWrap *this, struct _CMINVOKECOMMANDINFO *a2)
{
  WCHAR pszStr1[64]; // [rsp+30h] [rbp-98h] BYREF

  if ( (int)GetVerbFromInvokeCommandInfo(*((CDefFolderMenu **)this + 10)) < 0 || StrCmpICW(pszStr1, L"link") )
    return CContextMenuForwarder::InvokeCommand(this, a2);
  else
    return SHCreateLinks(a2->hwnd, 0LL, *((_QWORD *)this + 17), 7u);
}
