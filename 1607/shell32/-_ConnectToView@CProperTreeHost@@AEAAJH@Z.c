/*
 * XREFs of ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x1801104CC
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x180112800 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_ConnectToView(IUnknown **this, BOOL a2)
{
  CProperTreeHost *v3; // rdi
  HRESULT Service; // esi
  IUnknown **v6; // r14
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  v3 = (CProperTreeHost *)this;
  if ( a2 )
  {
    if ( this[51] )
    {
      v6 = this + 57;
      if ( IUnknown_QueryService(
             this[55],
             &IID_IWebBrowserApp,
             &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
             (void **)this + 57) >= 0
        || (Service = IUnknown_QueryService(
                        *((IUnknown **)v3 + 55),
                        (const GUID *const)&SID_STopLevelBrowser,
                        &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                        (void **)v6),
            Service >= 0) )
      {
        Service = ConnectToConnectionPoint(
                    (IUnknown *)v3 + 48,
                    &DIID_DWebBrowserEvents2,
                    a2,
                    *v6,
                    (DWORD *)v3 + 108,
                    0LL);
      }
    }
    else
    {
      Service = -2147467259;
    }
  }
  else
  {
    if ( this )
      this += 48;
    Service = ConnectToConnectionPoint(
                (IUnknown *)this,
                &DIID_DWebBrowserEvents2,
                0,
                *((IUnknown **)v3 + 57),
                (DWORD *)v3 + 108,
                0LL);
    SafeRelease<IViewSettings>((__int64 *)v3 + 57);
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)v3 + 55),
         &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
         &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
         &ppvOut) >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
           ppvOut,
           &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
           &v8) >= 0 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))v3 + 51))(
             *((_QWORD *)v3 + 51),
             &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6,
             &v7) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, v8);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Service;
}
