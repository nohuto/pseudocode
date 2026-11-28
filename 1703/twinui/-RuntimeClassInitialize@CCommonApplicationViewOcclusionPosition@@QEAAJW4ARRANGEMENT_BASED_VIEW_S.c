/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJW4ARRANGEMENT_BASED_VIEW_STATE@@AEBUtagRECT@@@Z @ 0x18008CE94
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z @ 0x18008D4E4 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRA.c)
 * Callees:
 *     ?s_GetShowCommandFromState@CCommonApplicationViewOcclusionPositionImpl@@KAIW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x18008D4C0 (-s_GetShowCommandFromState@CCommonApplicationViewOcclusionPositionImpl@@KAIW4ARRANGEMENT_BASED_V.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(
        CCommonApplicationViewOcclusionPosition *this,
        ARRANGEMENT_BASED_VIEW_STATE state,
        const tagRECT *rcRestore)
{
  tagRECT v5; // xmm0
  __int128 v6; // xmm1
  tagRECT v7; // xmm0
  _OWORD v9[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]

  this->_state = state;
  this->_snapOptions = 0;
  this->_rc = 0uLL;
  v5 = *rcRestore;
  this->_occlusionOptions = OBVSO_NONE;
  this->_rcRestore = v5;
  memset_0(v9, 0, 0x28uLL);
  v6 = v9[1];
  *(_OWORD *)&this->_windowInformation.flags = v9[0];
  *(_QWORD *)&v5.left = v10;
  *(_OWORD *)&this->_windowInformation.ptMaxPosition.x = v6;
  *(_QWORD *)&this->_windowInformation.rcNormalPosition.right = *(_QWORD *)&v5.left;
  v7 = this->_rcRestore;
  this->_windowInformation.flags = 0;
  this->_windowInformation.ptMaxPosition = (tagPOINT)-1LL;
  this->_windowInformation.rcNormalPosition = v7;
  this->_windowInformation.ptMinPosition = (tagPOINT)-1LL;
  this->_windowInformation.showCmd = CCommonApplicationViewOcclusionPositionImpl::s_GetShowCommandFromState(state);
  return 0LL;
}
