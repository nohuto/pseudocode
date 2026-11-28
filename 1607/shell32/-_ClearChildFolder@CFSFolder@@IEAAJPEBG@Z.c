/*
 * XREFs of ?_ClearChildFolder@CFSFolder@@IEAAJPEBG@Z @ 0x18043DD74
 * Callers:
 *     ?_OpenCreateStorage@CFSFolder@@IEAAJPEBGKPEAPEAUIStorage@@H@Z @ 0x180441E88 (-_OpenCreateStorage@CFSFolder@@IEAAJPEBGKPEAPEAUIStorage@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18017C4C8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     SHCreateItemFromRelativeName @ 0x180194A30 (SHCreateItemFromRelativeName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18043CAF4 (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?_Delete@CFSFolder@@IEAAJPEBG@Z @ 0x18043E41C (-_Delete@CFSFolder@@IEAAJPEBG@Z.c)
 */

__int64 __fastcall CFSFolder::_ClearChildFolder(LPCITEMIDLIST *this, const unsigned __int16 *a2)
{
  HRESULT FileSystemOrPlaceholderPath; // ebx
  CFSFolder *v5; // rcx
  __int64 v6; // rcx
  struct IShellItem2 *v8; // [rsp+30h] [rbp-9h] BYREF
  void *v9; // [rsp+38h] [rbp-1h] BYREF
  void *ppv; // [rsp+40h] [rbp+7h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp+Fh] BYREF
  __int64 v12; // [rsp+50h] [rbp+17h]
  __int64 v13; // [rsp+58h] [rbp+1Fh]
  int v14; // [rsp+60h] [rbp+27h] BYREF
  void *v15; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v16; // [rsp+70h] [rbp+37h]
  int v17; // [rsp+78h] [rbp+3Fh]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  FileSystemOrPlaceholderPath = SHCreateItemFromIDList(this[54], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    FileSystemOrPlaceholderPath = SHCreateItemFromRelativeName(
                                    (IShellItem *)ppv,
                                    a2,
                                    0LL,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    &v9);
    if ( FileSystemOrPlaceholderPath >= 0 )
    {
      v14 = 0;
      v16 = 0LL;
      v15 = v9;
      v17 = 65760;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
      v8 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v8);
        if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&v14, &v8) )
          break;
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        v12 = -1LL;
        v13 = -1LL;
        FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath((struct IShellItem *)v8, &v11);
        if ( FileSystemOrPlaceholderPath >= 0 )
          FileSystemOrPlaceholderPath = CFSFolder::_Delete(v5, v11);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      }
      while ( FileSystemOrPlaceholderPath >= 0 );
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v8);
      v6 = v16;
      v16 = 0LL;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      SafeRelease<IShellItemArray>((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)FileSystemOrPlaceholderPath;
}
