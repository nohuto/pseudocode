/*
 * XREFs of ?GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803B9010
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803BBBDC (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?_ValidateApplication@@YAJPEBG@Z @ 0x1803BD044 (-_ValidateApplication@@YAJPEBG@Z.c)
 */

HRESULT __fastcall CDataTransferBrokerCallbacks::GetQuickLinkInfoAt(
        CDataTransferBrokerCallbacks *this,
        unsigned int index,
        QUICK_LINK_INFO_PRIV *pQuickLinkInfo)
{
  wchar_t *v4; // rbx
  HRESULT result; // eax

  v4 = (wchar_t *)index;
  memset_0(pQuickLinkInfo, 0, sizeof(QUICK_LINK_INFO_PRIV));
  result = -2147316575;
  if ( v4 < this->_sharingActivationInfo.itemDescriptor.pszAccName )
  {
    result = _ValidateApplication(*(const wchar_t **)(*(_QWORD *)&this->_sharingActivationInfo.itemDescriptor.pszDescription[4 * (_QWORD)v4]
                                                    + 40LL));
    if ( result >= 0 )
      return CQuickLinkInfoPriv::CopyTo(
               *(CQuickLinkInfoPriv **)&this->_sharingActivationInfo.itemDescriptor.pszDescription[4 * (_QWORD)v4],
               pQuickLinkInfo);
  }
  return result;
}
