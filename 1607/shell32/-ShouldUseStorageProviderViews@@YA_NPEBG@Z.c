/*
 * XREFs of ?ShouldUseStorageProviderViews@@YA_NPEBG@Z @ 0x18014C880
 * Callers:
 *     GetFolderType @ 0x1800B15EC (GetFolderType.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1802967B8 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802E44A8 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BFC8 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18007FD0C (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall ShouldUseStorageProviderViews(const unsigned __int16 *a1)
{
  bool v2; // di
  void *v3; // rbx
  __int64 v5; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  if ( SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_ba98e8e0_d30f_45d4_b96b_595d33f22226, &ppv) >= 0 )
  {
    v3 = ppv;
    v5 = 0LL;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v5);
    if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v3 + 32LL))(
           v3,
           a1,
           &v5,
           0LL,
           0LL) >= 0
      && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 152LL))(v5, v7) >= 0 )
    {
      v2 = (v7[0] & 2) != 0;
    }
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v5);
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  return v2;
}
