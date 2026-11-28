/*
 * XREFs of ?GetPosition@FullScreenPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180264A20
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180025170 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullScreenPositioner::GetPosition(
        FullScreenPositioner *this,
        HWND hwndView,
        const _GUID *riid,
        void **ppv)
{
  const char *v6; // r9
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IApplicationViewPosition> position; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h]
  tagRECT rc; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v12 = -2LL;
  *ppv = 0LL;
  if ( !GetWindowRect(hwndView, &rc) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x263u,
             "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
             v6);
  position.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&position);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
         &position.ptr_,
         &rc);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = position.ptr_->QueryInterface(position.ptr_, riid, ppv);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_9;
    }
    v10 = 615;
  }
  else
  {
    v10 = 614;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    v8);
LABEL_9:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&position);
  return v9;
}
