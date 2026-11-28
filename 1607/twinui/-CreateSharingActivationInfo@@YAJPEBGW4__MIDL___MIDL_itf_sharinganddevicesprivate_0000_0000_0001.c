/*
 * XREFs of ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1804D6464
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x1804D5BE0 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x1804F4098 (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1804F7ABC (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F8768 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F89FC (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?CloneSharableItemDescriptor@@YAJPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAU1@@Z @ 0x1804D629C (-CloneSharableItemDescriptor@@YAJPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAU1@@Z.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1804D6818 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 */

__int64 __fastcall CreateSharingActivationInfo(
        const unsigned __int16 *a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        __int16 a6,
        const unsigned __int16 **a7,
        struct SHARING_ACTIVATION_INFO *a8)
{
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edi
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v26; // [rsp+20h] [rbp-28h]
  __int64 v27; // [rsp+20h] [rbp-28h]
  __int64 v28; // [rsp+20h] [rbp-28h]
  __int64 v29; // [rsp+20h] [rbp-28h]

  memset_0(a8, 0, 0x48uLL);
  *((_DWORD *)a8 + 2) = a2;
  v14 = 0;
  if ( a2 == 1 )
  {
    v15 = -1LL;
    v16 = -1LL;
    do
      ++v16;
    while ( a3[v16] );
    v14 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, a3, v16, v26, (unsigned __int16 **)a8 + 2);
    if ( v14 < 0 )
      goto LABEL_17;
    v19 = -1LL;
    do
      ++v19;
    while ( a5[v19] );
    v14 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, a5, v19, v27, (unsigned __int16 **)a8 + 4);
    if ( v14 < 0 )
      goto LABEL_17;
    v22 = -1LL;
    do
      ++v22;
    while ( a4[v22] );
    v14 = _AllocStringWorker<CTCoAllocPolicy>(v21, v20, a4, v22, v28, (unsigned __int16 **)a8 + 3);
    if ( v14 < 0 )
      goto LABEL_17;
    if ( a1 )
    {
      do
        ++v15;
      while ( a1[v15] );
      v14 = _AllocStringWorker<CTCoAllocPolicy>(v24, v23, a1, v15, v29, (unsigned __int16 **)a8);
    }
  }
  else
  {
    *((_WORD *)a8 + 20) = a6;
  }
  if ( v14 < 0 || (v14 = CloneSharableItemDescriptor(a7, (struct SHARING_ACTIVATION_INFO *)((char *)a8 + 48)), v14 < 0) )
LABEL_17:
    FreeSharingActivationInfo(a8);
  return (unsigned int)v14;
}
