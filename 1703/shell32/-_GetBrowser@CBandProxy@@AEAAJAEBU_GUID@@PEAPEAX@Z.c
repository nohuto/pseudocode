/*
 * XREFs of ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8414
 * Callers:
 *     ?IsConnected@CBandProxy@@UEAAJXZ @ 0x1800F84E0 (-IsConnected@CBandProxy@@UEAAJXZ.c)
 *     ?GetBrowserWindow@CBandProxy@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1802B8410 (-GetBrowserWindow@CBandProxy@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1802B8490 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 *     ?NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1802B86A0 (-NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandProxy::_GetBrowser(CBandProxy *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v6)(_QWORD, const struct _GUID *, void **); // rcx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 9) )
  {
    *((_DWORD *)this + 9) = 1;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &CLSID_ShellDesktop,
           &GUID_00000000_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    else
      IUnknown_QueryService(
        *((IUnknown **)this + 2),
        &IID_IWebBrowserApp,
        &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,
        (void **)this + 5);
  }
  *a3 = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 5);
  if ( v6 )
    return (**v6)(v6, a2, a3);
  else
    return 2147500037LL;
}
