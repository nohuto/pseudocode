/*
 * XREFs of ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ @ 0x1800873F8
 * Callers:
 *     ??$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A00C0 (--$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180085F98 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18008961C (-s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

HRESULT __fastcall CEdgeUiManager::_InitializeComponent(CEdgeUiManager *this)
{
  HRESULT result; // eax
  unsigned __int64 v3; // rbx
  Microsoft::WRL::ComPtr<IEdgeUiInput> *rgInputs; // rdi
  const _GUID *v5; // rdx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h]

  v6 = *(_OWORD *)&SID_EdgeUi.Revision;
  v7 = 0LL;
  v8 = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
             (__int64)&v6,
             1uLL);
  v3 = 0LL;
  rgInputs = this->_rgInputs;
  while ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)rgInputs);
    result = CEdgeUiInput::s_CreateInstance((EDGEUI_INDEX)v3++, v5, (void **)&rgInputs->ptr_);
    ++rgInputs;
    if ( v3 >= 9 )
    {
      if ( result >= 0 )
        return CEdgeUiManager::_SubscribeToWNF(this);
      return result;
    }
  }
  return result;
}
