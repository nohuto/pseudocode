/*
 * XREFs of ?NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1802B86A0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180023500 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8414 (-_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z @ 0x1802B879C (-_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CBandProxy::NavigateToURL(CBandProxy *this, const unsigned __int16 *a2, struct tagVARIANT *a3)
{
  CBandProxy *v4; // rcx
  unsigned int v5; // ebx
  HMENU hmenu; // [rsp+30h] [rbp-59h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-49h] BYREF
  __int64 v9; // [rsp+B0h] [rbp+27h]
  __int64 v10; // [rsp+B8h] [rbp+2Fh]
  __int64 v11; // [rsp+C0h] [rbp+37h]

  v5 = 0;
  if ( (int)CBandProxy::_GetBrowser(this, &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, (void **)&hmenu) < 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpFile = a2;
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    CBandProxy::_MakeBrowserVisible(v4, (struct IUnknown *)hmenu);
    v5 = IWebBrowser_Navigate2(hmenu, (UINT)a2);
    (*(void (__fastcall **)(HMENU))(*(_QWORD *)hmenu + 16LL))(hmenu);
  }
  return v5;
}
