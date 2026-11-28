/*
 * XREFs of ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x180394C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180151DB4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1802D0BF0 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180393978 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CStoreHandler::Invoke(CStoreHandler *this, struct IDataObject *a2)
{
  int UrlPartFromShellItemName; // ebx
  _WORD *v5; // rax
  void *v6; // rbx
  BOOL IsURLW; // eax
  enum _SIGDN v8; // edx
  enum URL_PART v9; // r8d
  bool Exists; // al
  wchar_t *v11; // r8
  unsigned __int16 *v12; // r8
  void *v13; // rbx
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v16; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D0h]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v23[96]; // [rsp+D0h] [rbp-30h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  UrlPartFromShellItemName = SHGetItemFromDataObject(
                               a2,
                               DOGIF_DEFAULT,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &ppv);
  if ( UrlPartFromShellItemName < 0 )
    goto LABEL_23;
  v5 = (_WORD *)*((_QWORD *)this + 6);
  if ( v5 && *v5 )
  {
    UrlPartFromShellItemName = StringCchCopyW((char *)v23, 91LL, (char *)L"ms-windows-store:PDP?PFN=");
    if ( UrlPartFromShellItemName < 0 )
      goto LABEL_23;
    StringCchCatW(v23, 91LL, *((size_t **)this + 6));
    goto LABEL_19;
  }
  v6 = ppv;
  pszPath = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v20 = -1LL;
  v21 = -1LL;
  UrlPartFromShellItemName = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(
                               v6,
                               2147647488LL,
                               &pszPath);
  if ( UrlPartFromShellItemName >= 0 )
  {
    IsURLW = PathIsURLW(pszPath);
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    if ( IsURLW )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      UrlPartFromShellItemName = GetUrlPartFromShellItemName((struct IShellItem *)ppv, v8, v9, &v16);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_17;
      Exists = AssocElementQueryExists(v16, L"Action Protocol");
      v11 = L"ms-windows-store:Assoc?action=";
      if ( !Exists )
        v11 = (wchar_t *)L"ms-windows-store:Assoc?protocol=";
      UrlPartFromShellItemName = StringCchCopyW((char *)v23, 91LL, (char *)v11);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_17;
      v12 = v16;
    }
    else
    {
      v13 = ppv;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      UrlPartFromShellItemName = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v13 + 136LL))(
                                   v13,
                                   &PKEY_FileExtension,
                                   &v16);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_17;
      UrlPartFromShellItemName = StringCchCopyW((char *)v23, 91LL, (char *)L"ms-windows-store:Assoc?fileext=");
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_17;
      v12 = v16 + 1;
    }
    UrlPartFromShellItemName = StringCchCatW(v23, 91LL, (size_t *)v12);
LABEL_17:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
LABEL_19:
  if ( UrlPartFromShellItemName >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.nShow = 1;
    pExecInfo.lpFile = (LPCWSTR)v23;
    if ( ShellExecuteExW(&pExecInfo) )
      UrlPartFromShellItemName = 0;
    else
      UrlPartFromShellItemName = ResultFromKnownLastError();
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)UrlPartFromShellItemName;
}
