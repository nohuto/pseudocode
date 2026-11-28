/*
 * XREFs of ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18046985C
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18046AD88 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18046A12C (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 *     WPP_SF_dSL @ 0x18046B288 (WPP_SF_dSL.c)
 */

HRESULT __fastcall CPrivacyUIController::_ApplicationCameraState::Initialize(
        CPrivacyUIController::_ApplicationCameraState *this,
        const wchar_t *pszAppId,
        const _GUID *pWnfKSCameraStreamstateInfo)
{
  HRESULT result; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      pWnfKSCameraStreamstateInfo,
      *(_DWORD *)pWnfKSCameraStreamstateInfo->Data4,
      pszAppId,
      pWnfKSCameraStreamstateInfo->Data1);
  }
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &this->_spszAppId,
             pszAppId,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( result >= 0 )
    return CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(
             this,
             (const _WNF_KSCAMERA_STREAMSTATE_INFO *)pWnfKSCameraStreamstateInfo);
  return result;
}
