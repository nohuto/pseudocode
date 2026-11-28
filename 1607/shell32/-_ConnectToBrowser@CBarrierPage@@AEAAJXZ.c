/*
 * XREFs of ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ @ 0x1804335F0
 * Callers:
 *     ?SetSite@CBarrierPage@@UEAAJPEAUIUnknown@@@Z @ 0x1804334C0 (-SetSite@CBarrierPage@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18010A80C (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBarrierPage::_ConnectToBrowser(CBarrierPage *this)
{
  IUnknown *v2; // rcx
  IUnknown **v3; // rbx
  int CurrentItem; // esi
  const struct _GUID *v5; // rdx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 26);
  v3 = (IUnknown **)((char *)this + 256);
  if ( v2 )
  {
    if ( IUnknown_QueryService(v2, &IID_IWebBrowserApp, &GUID_b196b284_bab4_101a_b69c_00aa00341d07, (void **)this + 32) >= 0
      || (CurrentItem = IUnknown_QueryService(
                          *((IUnknown **)this + 26),
                          (const GUID *const)&SID_STopLevelBrowser,
                          &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                          (void **)this + 32),
          CurrentItem >= 0) )
    {
      CurrentItem = ConnectToConnectionPoint(
                      (IUnknown *)this + 29,
                      &DIID_DWebBrowserEvents2,
                      1,
                      *v3,
                      (DWORD *)this + 62,
                      0LL);
      if ( CurrentItem >= 0 )
      {
        CurrentItem = IUnknown_QueryCurrentItem(*((IUnknown **)this + 26), v5, (struct IShellItemArray **)&v7);
        if ( CurrentItem >= 0 )
        {
          CurrentItem = (*(__int64 (__fastcall **)(void *, __int64, char *))(*(_QWORD *)v7 + 40LL))(
                          v7,
                          2147991553LL,
                          (char *)this + 240);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
  }
  else
  {
    CurrentItem = ConnectToConnectionPoint(
                    (IUnknown *)this + 29,
                    &DIID_DWebBrowserEvents2,
                    0,
                    *v3,
                    (DWORD *)this + 62,
                    0LL);
    SafeRelease<IViewSettings>((__int64 *)this + 32);
    CoTaskMemFree(*((LPVOID *)this + 30));
    *((_QWORD *)this + 30) = 0LL;
  }
  return (unsigned int)CurrentItem;
}
