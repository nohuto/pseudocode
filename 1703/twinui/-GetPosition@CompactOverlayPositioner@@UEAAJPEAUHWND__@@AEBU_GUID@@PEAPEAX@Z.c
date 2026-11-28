/*
 * XREFs of ?GetPosition@CompactOverlayPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180203F50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x18008DC10 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall CompactOverlayPositioner::GetPosition(
        CompactOverlayPositioner *this,
        HWND viewWindow,
        const _GUID *riid,
        void **object)
{
  const char *v6; // r9
  HRESULT v8; // eax
  HRESULT v9; // ebx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IApplicationViewPosition> position; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h]
  tagRECT rc; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v12 = -2LL;
  *object = 0LL;
  if ( !GetWindowRect(viewWindow, &rc) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x1E2u,
             "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
             v6);
  position.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&position);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
         (Microsoft::WRL::FtmBase **)&position,
         &rc);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = position.ptr_->QueryInterface(position.ptr_, riid, object);
    v9 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1E6u,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1E5u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&position);
  return v9;
}
