/*
 * XREFs of ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ @ 0x180070ABC
 * Callers:
 *     ??$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180191AA4 (--$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D2EC (-s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x18006F7BC (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CEdgeUiManager::_InitializeComponent(CEdgeUiManager *this)
{
  __int64 result; // rax
  unsigned __int64 v3; // rbx
  __int64 *v4; // rdi
  __int64 v5; // rdx
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF

  v6[0] = *(_OWORD *)&SID_EdgeUi.Revision;
  v6[1] = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CEdgeUiManager *)((char *)this + 16),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)v6,
             1u);
  v3 = 0LL;
  v4 = (__int64 *)((char *)this + 280);
  while ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    result = CEdgeUiInput::s_CreateInstance(v3++, v5, v4++);
    if ( v3 >= 9 )
    {
      if ( (int)result >= 0 )
        return CEdgeUiManager::_SubscribeToWNF(this);
      return result;
    }
  }
  return result;
}
