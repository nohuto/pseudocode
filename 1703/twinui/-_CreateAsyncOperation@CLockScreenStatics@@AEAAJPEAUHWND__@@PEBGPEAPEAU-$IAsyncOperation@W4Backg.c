/*
 * XREFs of ?_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802FC798
 * Callers:
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802FC9E0 (-_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4BackgroundAccessSta.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1802F84DC (--$CreateRefCountedObj@VString@Internal@Windows@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VString@In.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0__enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_Windows::Internal::ComTaskPoolHandler__lambda_a4fdb2478af7d4faaf92e2d16268ccc7___ @ 0x1802FB2D4 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_enum_Windows-_ea_1802FB2D4.c)
 */

__int64 __fastcall CLockScreenStatics::_CreateAsyncOperation(
        CLockScreenStatics *this,
        HWND__ *hwnd,
        const wchar_t *pszAppId,
        Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus> **ppOperation)
{
  CRefCountedObject<Windows::Internal::String> *ptr; // rbx
  int v8; // edi
  TrustLevel v9; // r8d
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+20h] [rbp-28h] BYREF
  CLockScreenStatics::_CreateAsyncOperation::__l5::<lambda_a4fdb2478af7d4faaf92e2d16268ccc7> v12; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::String> > spAppId; // [rsp+50h] [rbp+8h] BYREF

  spAppId.ptr_ = (CRefCountedObject<Windows::Internal::String> *)this;
  *ppOperation = 0LL;
  CreateRefCountedObj<Windows::Internal::String>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAppId);
  ptr = spAppId.ptr_;
  if ( spAppId.ptr_ )
  {
    if ( pszAppId )
      v8 = Windows::Internal::String::_InitializeHelper(&spAppId.ptr_->Windows::Internal::String, pszAppId);
    else
      v8 = -2147467261;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    v12.hwnd = hwnd;
    v12.spAppId.ptr_ = ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v12.spAppId);
    handler._dwThreadId = 0;
    handler._apartment = STA;
    handler._options = 4;
    v8 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0__enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_Windows::Internal::ComTaskPoolHandler__lambda_a4fdb2478af7d4faaf92e2d16268ccc7___(
           &handler,
           ppOperation,
           v9,
           &v12);
    if ( !ptr )
      return (unsigned int)v8;
    ptr->Release(ptr);
  }
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v8;
}
