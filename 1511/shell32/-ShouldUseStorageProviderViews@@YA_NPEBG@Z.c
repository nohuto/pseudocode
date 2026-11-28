/*
 * XREFs of ?ShouldUseStorageProviderViews@@YA_NPEBG@Z @ 0x18023F8A0
 * Callers:
 *     GetFolderType @ 0x180057B74 (GetFolderType.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802149C8 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x18023E5D8 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CE928 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall ShouldUseStorageProviderViews(const unsigned __int16 *a1)
{
  bool v2; // si
  __int64 v3; // rdi
  __int64 v5; // [rsp+30h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  if ( SHCoCreateInstance(
         0LL,
         &CLSID_SyncRootManager,
         0LL,
         &GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f,
         (void **)SecuritySet) >= 0 )
  {
    v3 = *(_QWORD *)SecuritySet;
    v5 = 0LL;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v5);
    if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v3 + 32LL))(
           v3,
           a1,
           &v5,
           0LL,
           0LL) >= 0
      && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 128LL))(v5, v7) >= 0 )
    {
      v2 = (v7[0] & 2) != 0;
    }
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v5);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return v2;
}
