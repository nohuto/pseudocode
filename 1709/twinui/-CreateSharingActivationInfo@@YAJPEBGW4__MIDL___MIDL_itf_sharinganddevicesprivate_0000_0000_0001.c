/*
 * XREFs of ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803B8C88
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x1803B85D0 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x1803D5790 (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803D93A8 (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DA734 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DA9D0 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?CloneSharableItemDescriptor@@YAJPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAU1@@Z @ 0x1803B8AC8 (-CloneSharableItemDescriptor@@YAJPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAU1@@Z.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803B8F60 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 */

__int64 __fastcall CreateSharingActivationInfo(
        const wchar_t *pszTargetId,
        __MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001 uxSurface,
        const wchar_t *pszAppId,
        const wchar_t *pszPackageId,
        wchar_t *pszAcId,
        unsigned __int16 nIconResId,
        SHARABLE_ITEM_DESCRIPTOR *pItemDescriptor,
        SHARING_ACTIVATION_INFO *pSharingActivationInfoOut)
{
  unsigned int v12; // edx
  void *v13; // rcx
  int v14; // edi
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r9
  unsigned int v17; // edx
  void *v18; // rcx
  unsigned __int64 v19; // r9
  unsigned int v20; // edx
  void *v21; // rcx
  unsigned __int64 v22; // r9
  unsigned int v23; // edx
  void *v24; // rcx
  unsigned __int64 v26; // [rsp+20h] [rbp-28h]
  unsigned __int64 v27; // [rsp+20h] [rbp-28h]
  unsigned __int64 v28; // [rsp+20h] [rbp-28h]
  unsigned __int64 v29; // [rsp+20h] [rbp-28h]

  memset_0((void *)pSharingActivationInfoOut, 0, sizeof(SHARING_ACTIVATION_INFO));
  pSharingActivationInfoOut->uxSurface = uxSurface;
  v14 = 0;
  if ( uxSurface == SUS_SHARE )
  {
    v15 = -1LL;
    v16 = -1LL;
    do
      ++v16;
    while ( pszAppId[v16] );
    v14 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, pszAppId, v16, v26, &pSharingActivationInfoOut->pszAppId);
    if ( v14 < 0 )
      goto LABEL_17;
    v19 = -1LL;
    do
      ++v19;
    while ( pszAcId[v19] );
    v14 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, pszAcId, v19, v27, &pSharingActivationInfoOut->pszAcId);
    if ( v14 < 0 )
      goto LABEL_17;
    v22 = -1LL;
    do
      ++v22;
    while ( pszPackageId[v22] );
    v14 = _AllocStringWorker<CTCoAllocPolicy>(
            v21,
            v20,
            pszPackageId,
            v22,
            v28,
            &pSharingActivationInfoOut->pszPackageId);
    if ( v14 < 0 )
      goto LABEL_17;
    if ( pszTargetId )
    {
      do
        ++v15;
      while ( pszTargetId[v15] );
      v14 = _AllocStringWorker<CTCoAllocPolicy>(
              v24,
              v23,
              pszTargetId,
              v15,
              v29,
              &pSharingActivationInfoOut->pszTargetId);
    }
  }
  else
  {
    pSharingActivationInfoOut->nIconResId = nIconResId;
  }
  if ( v14 < 0
    || (v14 = CloneSharableItemDescriptor(pItemDescriptor, &pSharingActivationInfoOut->itemDescriptor), v14 < 0) )
  {
LABEL_17:
    FreeSharingActivationInfo(pSharingActivationInfoOut);
  }
  return (unsigned int)v14;
}
