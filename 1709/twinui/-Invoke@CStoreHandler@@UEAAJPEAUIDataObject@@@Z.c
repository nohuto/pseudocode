/*
 * XREFs of ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x18027B030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180064E8C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x1800F80D0 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1801A6D10 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 */

__int64 __fastcall CStoreHandler::Invoke(CStoreHandler *this, IDataObject *pdo)
{
  int UrlPartFromShellItemName; // ebx
  wchar_t *pszStringData; // rax
  IShellItem2 *ptr; // rbx
  BOOL IsURLW; // eax
  _SIGDN v8; // edx
  URL_PART v9; // r8d
  bool Exists; // al
  const wchar_t *v11; // r8
  wchar_t *v12; // r8
  IShellItem2 *v13; // rbx
  Microsoft::WRL::ComPtr<IShellItem2> item; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszExtension; // [rsp+28h] [rbp-D8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+40h] [rbp-C0h] BYREF
  _SHELLEXECUTEINFOW sei; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t szSearchQuery[96]; // [rsp+D0h] [rbp-30h] BYREF

  item.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
  UrlPartFromShellItemName = SHGetItemFromDataObject(
                               pdo,
                               DOGIF_DEFAULT,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               (void **)&item.ptr_);
  if ( UrlPartFromShellItemName < 0 )
    goto LABEL_23;
  pszStringData = this->_spszHintAppPackageFamilyName._pszStringData;
  if ( pszStringData && *pszStringData )
  {
    UrlPartFromShellItemName = StringCchCopyW(szSearchQuery, 0x5BuLL, L"ms-windows-store:PDP?PFN=");
    if ( UrlPartFromShellItemName < 0 )
      goto LABEL_23;
    StringCchCatW(szSearchQuery, 0x5BuLL, this->_spszHintAppPackageFamilyName._pszStringData);
    goto LABEL_19;
  }
  ptr = item.ptr_;
  memset(&spszDisplayName, 0, sizeof(spszDisplayName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
  spszDisplayName._cchStringData = -1LL;
  spszDisplayName._cchStringDataCapacity = -1LL;
  UrlPartFromShellItemName = ptr->GetDisplayName(ptr, SIGDN_DESKTOPABSOLUTEPARSING, &spszDisplayName._pszStringData);
  if ( UrlPartFromShellItemName >= 0 )
  {
    IsURLW = PathIsURLW(spszDisplayName._pszStringData);
    memset(&spszExtension, 0, sizeof(spszExtension));
    if ( IsURLW )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszExtension);
      spszExtension._cchStringData = -1LL;
      spszExtension._cchStringDataCapacity = -1LL;
      UrlPartFromShellItemName = GetUrlPartFromShellItemName(item.ptr_, v8, v9, &spszExtension._pszStringData);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_17;
      Exists = AssocElementQueryExists(spszExtension._pszStringData, L"Action Protocol");
      v11 = L"ms-windows-store:Assoc?action=";
      if ( !Exists )
        v11 = L"ms-windows-store:Assoc?protocol=";
      UrlPartFromShellItemName = StringCchCopyW(szSearchQuery, 0x5BuLL, v11);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_17;
      v12 = spszExtension._pszStringData;
    }
    else
    {
      v13 = item.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszExtension);
      spszExtension._cchStringData = -1LL;
      spszExtension._cchStringDataCapacity = -1LL;
      UrlPartFromShellItemName = v13->GetString(v13, &PKEY_FileExtension, &spszExtension._pszStringData);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_17;
      UrlPartFromShellItemName = StringCchCopyW(szSearchQuery, 0x5BuLL, L"ms-windows-store:Assoc?fileext=");
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_17;
      v12 = spszExtension._pszStringData + 1;
    }
    UrlPartFromShellItemName = StringCchCatW(szSearchQuery, 0x5BuLL, v12);
LABEL_17:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszExtension);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
LABEL_19:
  if ( UrlPartFromShellItemName >= 0 )
  {
    sei.cbSize = 112;
    memset_0(&sei.fMask, 0, 0x6CuLL);
    sei.nShow = 1;
    sei.lpFile = szSearchQuery;
    if ( ShellExecuteExW(&sei) )
      UrlPartFromShellItemName = 0;
    else
      UrlPartFromShellItemName = ResultFromKnownLastError();
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
  return (unsigned int)UrlPartFromShellItemName;
}
