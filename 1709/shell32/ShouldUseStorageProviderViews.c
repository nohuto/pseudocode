/*
 * XREFs of ShouldUseStorageProviderViews @ 0x1801E176C
 * Callers:
 *     GetFolderType @ 0x18017ABCC (GetFolderType.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18018FEDC (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1801DF8A0 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE460 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ShouldUseStorageProviderViews(__int64 a1)
{
  char v2; // di
  void *v3; // rbx
  unsigned int v4; // edi
  unsigned int v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv) >= 0 )
  {
    v3 = ppv;
    v7 = 0LL;
    v6 = 0;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v7);
    if ( (*(int (__fastcall **)(void *, __int64, __int64 *, _QWORD, unsigned int *))(*(_QWORD *)v3 + 32LL))(
           v3,
           a1,
           &v7,
           0LL,
           &v6) < 0 )
    {
      v4 = v6 >> 2;
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 200LL))(v7, &v9) < 0 )
      {
LABEL_7:
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v7);
        goto LABEL_8;
      }
      v4 = v9 >> 1;
    }
    v2 = v4 & 1;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v2;
}
