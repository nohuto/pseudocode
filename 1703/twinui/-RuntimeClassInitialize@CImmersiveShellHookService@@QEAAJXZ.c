/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x1800599F8
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A4010 (--$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 */

HRESULT __fastcall CImmersiveShellHookService::RuntimeClassInitialize(CImmersiveShellHookService *this)
{
  UINT v2; // eax
  UINT v3; // eax
  UINT v4; // eax
  HRESULT result; // eax

  v2 = RegisterWindowMessageW(L"SHELLHOOK");
  this->_shellHookMessage = v2;
  if ( v2 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v3 = RegisterWindowMessageW(L"UpdateDesktopAppID");
    this->_updateAppIDMsg = v3;
    if ( v3 || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v4 = RegisterWindowMessageW(L"SysFrostedWindow");
      this->_frostWindowMsg = v4;
      if ( v4 || (result = ResultFromKnownLastError(), result >= 0) )
      {
        if ( (dword_18067F010 & 1) == 0 )
        {
          dword_18067F010 |= 1u;
          s_rgServices_3[0].punk = 0LL;
          *(_QWORD *)&s_rgServices_3[0].dwCookie = 0LL;
          s_rgServices_3[0].guidService = *(_GUID *)&SID_ImmersiveShellHookService.Revision;
        }
        return CImmersiveShellComponent::RegisterServiceInformation(
                 &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
                 s_rgServices_3,
                 1u);
      }
    }
  }
  return result;
}
