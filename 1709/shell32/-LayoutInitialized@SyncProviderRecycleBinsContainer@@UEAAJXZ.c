/*
 * XREFs of ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ @ 0x180002050
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VSyncProviderRecycleBinLinks@@@@YAPEAVSyncProviderRecycleBinLinks@@PEAVElement@DirectUI@@@Z @ 0x180001DF8 (--$element_cast@VSyncProviderRecycleBinLinks@@@@YAPEAVSyncProviderRecycleBinLinks@@PEAVElement@D.c)
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x180001E8C (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180001FC8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800879B8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SyncProviderRecycleBinsContainer::LayoutInitialized(IUnknown **this)
{
  DirectUI::Element *v1; // rdi
  __int64 v3; // rcx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  SyncProviderRecycleBinLinks *v6; // rsi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *v9; // rbx
  int v10; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  struct IShellFolder *v14; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  DirectUI::Element *v16; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v1 = (DirectUI::Element *)(this - 28);
  DirectUI::Element::SetLayoutPos((DirectUI::Element *)(this - 28), -3);
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v3, 0);
  v4 = StrToID(L"SyncProviderRecycleBinLinks");
  Descendent = DirectUI::Element::FindDescendent(v1, v4);
  v6 = (SyncProviderRecycleBinLinks *)element_cast<SyncProviderRecycleBinLinks>((__int64)Descendent);
  if ( !v6 )
    return 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
  v7 = IUnknown_QueryService(*(this - 2), &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF5,
      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v7,
      (int)v14);
  }
  else
  {
    v14 = 0LL;
    v9 = ppvOut;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    v10 = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)v9 + 40LL))(
            v9,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v14);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v17 = 0;
      v16 = v1;
      DirectUI::Element::StartDefer(v1, &v17);
      if ( (int)SyncProviderRecycleBinLinks::UpdateLocation(v6, (IUnknown *)v14) >= 0 )
      {
        DirectUI::Element::SetLayoutPos(v1, 3);
        wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v12, 0);
        wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v13, 2u);
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v16);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF8,
      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v10,
      (int)v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
  return v8;
}
