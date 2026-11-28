/*
 * XREFs of ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150FF4
 * Callers:
 *     ?IsConnected@CBandProxy@@UEAAJXZ @ 0x180151080 (-IsConnected@CBandProxy@@UEAAJXZ.c)
 *     ?GetBrowserWindow@CBandProxy@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1802EE910 (-GetBrowserWindow@CBandProxy@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1802EE9A0 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 *     ?NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1802EEBE0 (-NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IsDesktopBrowser @ 0x1801511E4 (IsDesktopBrowser.c)
 */

__int64 __fastcall CBandProxy::_GetBrowser(CBandProxy *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v6)(_QWORD, const struct _GUID *, void **); // rdi

  if ( !*((_DWORD *)this + 9) )
  {
    *((_DWORD *)this + 9) = 1;
    if ( !(unsigned int)IsDesktopBrowser(*((_QWORD *)this + 2)) )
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
