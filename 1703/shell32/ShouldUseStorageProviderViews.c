/*
 * XREFs of ShouldUseStorageProviderViews @ 0x1801E012C
 * Callers:
 *     GetFolderType @ 0x180181CC8 (GetFolderType.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180192A80 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1801DE1F0 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800965DC (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C2084 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall ShouldUseStorageProviderViews(__int64 a1)
{
  bool v2; // di
  void *v3; // rbx
  __int64 v5; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  int v7; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&ppv);
  if ( SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_97c1506b_fad0_4873_8c43_8631f1f71aef, &ppv) >= 0 )
  {
    v3 = ppv;
    v5 = 0LL;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v5);
    if ( (*(int (__fastcall **)(void *, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v3 + 32LL))(
           v3,
           a1,
           &v5,
           0LL,
           0LL) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 200LL))(v5, &v7) >= 0 )
    {
      v2 = (v7 & 2) != 0;
    }
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v5);
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&ppv);
  return v2;
}
