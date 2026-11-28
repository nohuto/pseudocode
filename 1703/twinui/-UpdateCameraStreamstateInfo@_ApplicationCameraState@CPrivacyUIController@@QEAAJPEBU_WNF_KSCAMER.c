/*
 * XREFs of ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1804A1B00
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1804A2970 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1804A1C38 (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 *     WPP_SF_SLd @ 0x1804A2DD4 (WPP_SF_SLd.c)
 *     WPP_SF_dSL @ 0x1804A2E60 (WPP_SF_dSL.c)
 */

__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(
        CPrivacyUIController::_ApplicationCameraState *this,
        const _WNF_KSCAMERA_STREAMSTATE_INFO *pWnfKSCameraStreamstateInfo,
        bool *pfDifferent)
{
  const _GUID *celem; // r8
  unsigned __int64 v7; // rcx
  _WNF_KSCAMERA_STREAMSTATE_INFO **parray; // rdx
  int v9; // esi
  _WNF_KSCAMERA_STREAMSTATE_INFO *v11; // rdx
  unsigned int StreamState; // eax
  bool v13; // zf
  int v14; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (const _GUID *)pfDifferent,
      pWnfKSCameraStreamstateInfo->StreamState,
      this->_spszAppId._pszStringData,
      pWnfKSCameraStreamstateInfo->ProcessId);
  }
  celem = (const _GUID *)this->_rgInstancesUsingCamera._celem;
  v7 = 0LL;
  *pfDifferent = 0;
  if ( celem )
  {
    parray = this->_rgInstancesUsingCamera._parray;
    while ( (*parray)->ProcessId != pWnfKSCameraStreamstateInfo->ProcessId )
    {
      ++v7;
      ++parray;
      if ( v7 >= (unsigned __int64)celem )
        goto LABEL_9;
    }
    v11 = 0LL;
    v9 = -2147316575;
    if ( v7 < (unsigned __int64)celem )
    {
      _mm_lfence();
      v9 = 0;
      v11 = this->_rgInstancesUsingCamera._parray[v7];
    }
    if ( v9 >= 0 && v11 )
    {
      StreamState = pWnfKSCameraStreamstateInfo->StreamState;
      v13 = v11->StreamState == StreamState;
      v11->StreamState = StreamState;
      *pfDifferent = !v13;
      if ( !v13 )
      {
        v14 = 1;
        if ( pWnfKSCameraStreamstateInfo->StreamState != 1 )
          v14 = -1;
        this->_iActiveCameraStreams += v14;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_SLd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (unsigned __int16)v11,
          celem,
          this->_spszAppId._pszStringData,
          pWnfKSCameraStreamstateInfo->ProcessId,
          this->_iActiveCameraStreams);
      }
    }
  }
  else
  {
LABEL_9:
    *pfDifferent = 1;
    return (unsigned int)CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(
                           this,
                           pWnfKSCameraStreamstateInfo);
  }
  return (unsigned int)v9;
}
