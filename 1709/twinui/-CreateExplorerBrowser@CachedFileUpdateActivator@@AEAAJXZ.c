/*
 * XREFs of ?CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ @ 0x180388D44
 * Callers:
 *     ?Activate@CachedFileUpdateActivator@@UEAAJPEAUIShellItem@@@Z @ 0x180388A80 (-Activate@CachedFileUpdateActivator@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CreateBrowserParentWindow@CachedFileUpdateActivator@@AEAAJUtagRECT@@@Z @ 0x180388C0C (-CreateBrowserParentWindow@CachedFileUpdateActivator@@AEAAJUtagRECT@@@Z.c)
 */

__int64 __fastcall CachedFileUpdateActivator::CreateExplorerBrowser(CachedFileUpdateActivator *this)
{
  Microsoft::WRL::ComPtr<IExplorerBrowser> *ppv; // rdi
  HRESULT Instance; // ebx
  unsigned int v4; // edx
  FOLDERSETTINGS v6; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int128 v7; // [rsp+40h] [rbp-38h] BYREF
  tagRECT activationExplorerBrowser; // [rsp+50h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  ppv = &this->m_activationExplorerBrowser;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_activationExplorerBrowser);
  Instance = CoCreateInstance(
               &CLSID_ExplorerBrowser,
               0LL,
               3u,
               &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
               (LPVOID *)&ppv->ptr_);
  if ( Instance < 0 )
  {
    v4 = 53;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v4,
      "shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      Instance);
    return (unsigned int)Instance;
  }
  *(_QWORD *)&activationExplorerBrowser.left = 0LL;
  *(_QWORD *)&activationExplorerBrowser.right = 0LL;
  v6.ViewMode = 0;
  v7 = 0u;
  v6.fFlags = 277971201;
  Instance = CachedFileUpdateActivator::CreateBrowserParentWindow(this, (tagRECT *)&v7);
  if ( Instance < 0 )
  {
    v4 = 60;
    goto LABEL_3;
  }
  Instance = IUnknown_SetSite(ppv->ptr_, this);
  if ( Instance < 0 )
  {
    v4 = 62;
    goto LABEL_3;
  }
  Instance = ppv->ptr_->SetOptions(ppv->ptr_, EBO_NOBORDER|EBO_NOWRAPPERWINDOW);
  if ( Instance < 0 )
  {
    v4 = 63;
    goto LABEL_3;
  }
  Instance = ppv->ptr_->Initialize(ppv->ptr_, this->m_parentBrowserWindow, &activationExplorerBrowser, &v6);
  if ( Instance < 0 )
  {
    v4 = 64;
    goto LABEL_3;
  }
  return 0LL;
}
