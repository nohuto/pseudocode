/*
 * XREFs of ?GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803EE730
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803F183C (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?_ValidateApplication@@YAJPEBG@Z @ 0x1803F2D68 (-_ValidateApplication@@YAJPEBG@Z.c)
 */

HRESULT __fastcall CDataTransferBrokerCallbacks::GetQuickLinkInfoAt(
        CDataTransferBrokerCallbacks *this,
        unsigned int index,
        QUICK_LINK_INFO_PRIV *pQuickLinkInfo)
{
  IAgileReference *v4; // rbx
  HRESULT result; // eax

  v4 = (IAgileReference *)index;
  memset_0(pQuickLinkInfo, 0, sizeof(QUICK_LINK_INFO_PRIV));
  result = -2147316575;
  if ( v4 < this->_spAgilePopupWindowShareUI.m_ptr )
  {
    result = _ValidateApplication(*(const wchar_t **)(*(_QWORD *)&this->_sharingActivationInfo.itemDescriptor.pszAccName[4 * (_QWORD)v4]
                                                    + 40LL));
    if ( result >= 0 )
      return CQuickLinkInfoPriv::CopyTo(
               *(CQuickLinkInfoPriv **)&this->_sharingActivationInfo.itemDescriptor.pszAccName[4 * (_QWORD)v4],
               pQuickLinkInfo);
  }
  return result;
}
