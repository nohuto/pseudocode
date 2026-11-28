/*
 * XREFs of ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18000FF48
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800100D0 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800C49E4 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x180379D1C (-VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_GetFolderStorageProviderError(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  int inited; // ebx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *Source; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h]
  __int64 v10; // [rsp+38h] [rbp-18h]

  *(_QWORD *)&a2->vt = 0LL;
  inited = -2147467259;
  *(_OWORD *)&a2->decVal.Lo32 = 0uLL;
  if ( *((_DWORD *)this + 14) == 1 )
  {
    v5 = *((_QWORD *)this + 6);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
    inited = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, 0LL, &v7);
    if ( inited >= 0 )
    {
      Source = 0LL;
      inited = -2147023728;
      v9 = 0LL;
      v10 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&Source);
      v9 = -1LL;
      v10 = -1LL;
      VerifyItemSyncStatusInformation(v7, v6, &Source);
      if ( Source && *Source )
        inited = InitPropVariantFromString(Source, a2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&Source);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  }
  return (unsigned int)inited;
}
