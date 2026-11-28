/*
 * XREFs of ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1803F1E48
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803EFB30 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18039EE6C (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803ED6A0 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803ED8CC (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x1803F1384 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x1803F19E8 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1803F2944 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 *     ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1803F2A68 (-_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1804BF754 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::QueryTargets(CQuickSharingTargetList *this, ICondition *pCondition)
{
  CQuickSharingTargetList *v4; // rcx
  int v5; // esi
  unsigned int v6; // edi
  signed int MruDataList; // ebx
  int v8; // r8d
  IQueryContinue *v9; // r9
  CQuickLinkInfoPriv quickLinkInfo; // [rsp+20h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spProp; // [rsp+D0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IMruDataList2> spMruList; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &QuickShareTargetList_QueryTargets_Start);
  CQuickLinkList::_ClearList(this);
  spMruList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMruList);
  v5 = 0;
  v6 = 0;
  MruDataList = CQuickSharingTargetList::GetMruDataList(v4, &spMruList.ptr_);
  while ( !MruDataList )
  {
    if ( v6 >= 0x14 )
      break;
    CQuickLinkInfoPriv::CQuickLinkInfoPriv(&quickLinkInfo);
    MruDataList = GetQuickLinkAtIndex(spMruList.ptr_, v5, &quickLinkInfo._quickLinkInfo);
    if ( !MruDataList )
    {
      spProp.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProp);
      spProp.ptr_ = 0LL;
      MruDataList = CQuickLinkInfoPriv::_EnsurePropertyStore(&quickLinkInfo);
      if ( MruDataList >= 0 )
      {
        spProp.ptr_ = 0LL;
        MruDataList = quickLinkInfo._propStore._pStore->QueryInterface(
                        quickLinkInfo._propStore._pStore,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        (void **)&spProp);
      }
      if ( MruDataList >= 0 )
      {
        if ( (unsigned int)DoesPropertyStoreMatchCondition(spProp.ptr_, pCondition, v8, v9) )
        {
          MruDataList = CQuickLinkList::Add(this, &quickLinkInfo);
          if ( MruDataList >= 0 )
            ++v6;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProp);
    }
    ++v5;
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv(&quickLinkInfo);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &QuickShareTargetList_QueryTargets_Stop, MruDataList);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMruList);
  return (unsigned int)MruDataList;
}
