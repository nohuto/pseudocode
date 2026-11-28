/*
 * XREFs of ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1801CD280
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1801BF644 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CloneUri@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU123@@Z @ 0x1801C6580 (-CloneUri@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedLaunchUriRequest::RuntimeClassInitialize(
        CCachedLaunchUriRequest *this,
        Windows::Foundation::IUriRuntimeClass *uri,
        HSTRING__ *appId,
        PendingLaunchConfiguration configuration,
        CAutoHandle<void *> *hCallerToken,
        Windows::System::ILauncherOptions *options)
{
  IUnknown *ptr; // r14
  int Instance; // eax
  int v11; // edi
  HRESULT v12; // r9d
  unsigned int v13; // edx
  int v14; // eax
  void *obj; // rbx
  char *v16; // rcx
  Windows::System::ILauncherOptions *v17; // rbx
  Microsoft::WRL::ComPtr<IUnknown> ppv; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> parentLifetime; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  HSTRING__ *str; // [rsp+80h] [rbp+30h] BYREF

  str = appId;
  v21 = -2LL;
  ptr = 0LL;
  parentLifetime.ptr_ = 0LL;
  if ( (*(_BYTE *)&configuration & 2) != 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&parentLifetime);
    parentLifetime.ptr_ = 0LL;
    ppv.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppv);
    Instance = CoCreateInstance(
                 &CLSID_RuntimeBroker,
                 0LL,
                 4u,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (LPVOID *)&ppv.ptr_);
    v11 = Instance;
    if ( Instance >= 0 )
    {
      ptr = ppv.ptr_;
      ppv.ptr_ = 0LL;
      parentLifetime.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppv);
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xE0u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        Instance);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppv);
    }
    if ( v11 < 0 )
    {
      v12 = v11;
      v13 = 116;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        v12);
      goto LABEL_20;
    }
  }
  v14 = Microsoft::WRL::Wrappers::HString::Set(&this->_appId, &str);
  v11 = v14;
  if ( v14 < 0 )
  {
    v13 = 118;
LABEL_11:
    v12 = v14;
    goto LABEL_12;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_uri);
  v14 = CloneUri(uri, &this->_uri.ptr_);
  v11 = v14;
  if ( v14 < 0 )
  {
    v13 = 122;
    goto LABEL_11;
  }
  this->_configuration = configuration;
  obj = hCallerToken->_obj;
  hCallerToken->_obj = 0LL;
  v16 = (char *)this->_callerToken._obj;
  this->_callerToken._obj = 0LL;
  if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v16);
  this->_callerToken._obj = obj;
  v17 = options;
  if ( this->_options.ptr_ != options )
  {
    if ( options )
      options->AddRef(options);
    ppv.ptr_ = this->_options.ptr_;
    this->_options.ptr_ = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppv);
  }
  parentLifetime.ptr_ = 0LL;
  ppv.ptr_ = this->_parentLifetime.ptr_;
  this->_parentLifetime.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppv);
  v11 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&parentLifetime);
  return (unsigned int)v11;
}
