/*
 * XREFs of OneCoreDataHelpers::EnumerateViews__lambda_b6cc30c4975333c38d62849d1f73b3bc___ @ 0x18044BAC0
 * Callers:
 *     OneCoreDataHelpers::EnumerateAllAppsListTiles__lambda_8a1c3c197708a95ffa2b61c20f847125___ @ 0x18044B890 (OneCoreDataHelpers--EnumerateAllAppsListTiles__lambda_8a1c3c197708a95ffa2b61c20f847125___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_31669f78604445d4588f0475026d2c35_::operator() @ 0x18044C614 (_lambda_31669f78604445d4588f0475026d2c35_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OneCoreDataHelpers::EnumerateViews__lambda_b6cc30c4975333c38d62849d1f73b3bc___(
        ITileViewInformation *viewInfo,
        const OneCoreDataHelpers::EnumerateAllAppsListTiles::__l18::<lambda_b6cc30c4975333c38d62849d1f73b3bc> *ViewCallback)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  ITileViewInfoEnumerator *ptr; // rbx
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITileViewInformation> tileViewInfo; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITileViewInfoEnumerator> viewEnumerator; // [rsp+50h] [rbp+18h] BYREF

  viewEnumerator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewEnumerator);
  v4 = viewInfo->get_ChildViews(viewInfo, (ITileViewInfoEnumerator **)&viewEnumerator);
  v5 = v4;
  if ( v4 >= 0 )
  {
    tileViewInfo.ptr_ = 0LL;
    do
    {
      ptr = viewEnumerator.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileViewInfo);
      if ( ptr->get_Next(ptr, &tileViewInfo.ptr_) )
        break;
      v7 = lambda_31669f78604445d4588f0475026d2c35_::operator()((ITileViewInformation *)ViewCallback->ViewCallback);
      v5 = v7;
      if ( v7 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x7Au, "internal\\shell\\inc\\onecoredatahelpers.h", v7);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x37u, "internal\\shell\\inc\\onecoredatahelpers.h", v5);
        goto LABEL_13;
      }
    }
    while ( v5 != 1 );
    v5 = 0;
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileViewInfo);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x32u, "internal\\shell\\inc\\onecoredatahelpers.h", v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewEnumerator);
  return (unsigned int)v5;
}
