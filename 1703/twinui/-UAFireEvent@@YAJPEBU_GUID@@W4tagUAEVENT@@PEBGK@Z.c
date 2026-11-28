/*
 * XREFs of ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18019DA84
 * Callers:
 *     ?LogContractUsage@CActivationErrorPopupFactory@@UEAAJPEBG0@Z @ 0x18019D220 (-LogContractUsage@CActivationErrorPopupFactory@@UEAAJPEBG0@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1804C2188 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x180197DFC (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 */

__int64 __fastcall UAFireEvent(const _GUID *guidGrp, tagUAEVENT eCmd, const wchar_t *path, unsigned int timeElapsed)
{
  HRESULT CachedUserAssist; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IShellUserAssist> uassist; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  uassist.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uassist);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist(&uassist.ptr_);
  v9 = CachedUserAssist;
  if ( CachedUserAssist >= 0 )
  {
    v10 = uassist.ptr_->FireEvent(uassist.ptr_, guidGrp, eCmd, path, timeElapsed);
    v9 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x8Au, "internal\\shell\\private\\inc\\uem.h", v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x89u,
      "internal\\shell\\private\\inc\\uem.h",
      CachedUserAssist);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uassist);
  return v9;
}
