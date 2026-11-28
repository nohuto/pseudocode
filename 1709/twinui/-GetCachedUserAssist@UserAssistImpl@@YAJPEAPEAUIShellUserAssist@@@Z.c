/*
 * XREFs of ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x18016F44C
 * Callers:
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180175AA4 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x18020FEB8 (-UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z.c)
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180486934 (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x18016F4C4 (-GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall UserAssistImpl::GetCachedUserAssist(IShellUserAssist **userAssist)
{
  IShellUserAssist *ptr; // rbx
  unsigned int v3; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellUserAssist> cached; // [rsp+38h] [rbp+10h] BYREF

  cached.ptr_ = UserAssistImpl::GetUserAssistWorker((const _GUID *)userAssist);
  ptr = cached.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&cached);
  v3 = 0;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&cached);
    *userAssist = ptr;
  }
  else
  {
    v3 = -2147467259;
    wil::details::in1diag3::Return_Hr(retaddr, 0x7Au, "internal\\onecoreuapshell\\private\\inc\\uem.h", -2147467259);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&cached);
  return v3;
}
