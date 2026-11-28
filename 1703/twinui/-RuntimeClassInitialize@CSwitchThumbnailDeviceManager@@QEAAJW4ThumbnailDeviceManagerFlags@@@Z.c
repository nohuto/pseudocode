/*
 * XREFs of ?RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z @ 0x18006B238
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailDeviceManager@@AEAW4ThumbnailDeviceManagerFlags@@@Z @ 0x1800A6C00 (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Detai.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A6EA4 (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18006AA28 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::RuntimeClassInitialize(
        CSwitchThumbnailDeviceManager *this,
        ThumbnailDeviceManagerFlags flags)
{
  HRESULT v3; // eax
  unsigned int v4; // edi
  CImmersiveShellComponent::ISC_SERVICE v6; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  this->_flags = flags;
  v6.guidService = *(_GUID *)&SID_SwitchThumbnailDeviceManager.Revision;
  v6.punk = 0LL;
  *(_QWORD *)&v6.dwCookie = 0LL;
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
         &v6,
         1u);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x16Eu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      v3);
    return v4;
  }
  else
  {
    if ( (this->_flags & 1) != 0 )
      CSwitchThumbnailDeviceManager::_EnsureDevice(this);
    return 0LL;
  }
}
