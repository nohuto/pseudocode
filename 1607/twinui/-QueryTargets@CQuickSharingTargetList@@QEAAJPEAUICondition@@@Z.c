/*
 * XREFs of ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1804D9FC8
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1804D7BD0 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180484A44 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1804D57DC (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1804D5A28 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x1804D94C0 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x1804D9B84 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1804DAAB4 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 *     ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1804DAB08 (-_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18058A150 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::QueryTargets(CQuickSharingTargetList *this, struct ICondition *a2)
{
  CQuickSharingTargetList *v4; // rcx
  int v5; // esi
  unsigned int v6; // edi
  int MruDataList; // ebx
  __int64 v8; // r8
  struct IQueryContinue *v9; // r9
  void *ppv; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v12[136]; // [rsp+28h] [rbp-31h] BYREF
  struct IPropertyStore *v13; // [rsp+D0h] [rbp+77h] BYREF
  struct IMruDataList2 *v14; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &QuickShareTargetList_QueryTargets_Start);
  CQuickLinkList::_ClearList(this);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v5 = 0;
  v6 = 0;
  MruDataList = CQuickSharingTargetList::GetMruDataList(v4, &v14);
  while ( !MruDataList )
  {
    if ( v6 >= 0x14 )
      break;
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&ppv);
    MruDataList = GetQuickLinkAtIndex(v14, v5, (struct QUICK_LINK_INFO_PRIV *)v12);
    if ( !MruDataList )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v13 = 0LL;
      MruDataList = CQuickLinkInfoPriv::_EnsurePropertyStore(&ppv);
      if ( MruDataList >= 0 )
      {
        v13 = 0LL;
        MruDataList = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
                        ppv,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        &v13);
      }
      if ( MruDataList >= 0 )
      {
        if ( (unsigned int)DoesPropertyStoreMatchCondition(v13, a2, v8, v9) )
        {
          MruDataList = CQuickLinkList::Add(this, (struct CQuickLinkInfoPriv *)&ppv);
          if ( MruDataList >= 0 )
            ++v6;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    ++v5;
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&ppv);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &QuickShareTargetList_QueryTargets_Stop, MruDataList);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)MruDataList;
}
