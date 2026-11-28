/*
 * XREFs of ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x18041006C
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040F310 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801BB6DC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18020E41C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x18040FC10 (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18041140C (-_GetDataFormatsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804116D4 (-_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Window.c)
 */

__int64 __fastcall SharingUI::_ActivateStore(SharingUI *this)
{
  unsigned int v1; // ebx
  IDataTransferBroker *ptr; // rcx
  HRESULT v4; // eax
  HRESULT LastError; // edi
  unsigned int v6; // edx
  wchar_t *pszStringData; // rcx
  signed __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  wchar_t v11; // r9
  wchar_t *v12; // rax
  HRESULT v13; // eax
  HRESULT v14; // eax
  HRESULT DataFormatsQuery; // eax
  wchar_t *v16; // r8
  wchar_t *v17; // r9
  HRESULT v18; // eax
  const char *v19; // r9
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > storeUri; // [rsp+20h] [rbp-79h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > dataFormatQuery; // [rsp+38h] [rbp-61h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > fileExtensionsQuery; // [rsp+50h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > storeQuery; // [rsp+68h] [rbp-31h] BYREF
  _SHELLEXECUTEINFOW sei; // [rsp+80h] [rbp-19h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]
  bool isLink; // [rsp+100h] [rbp+67h] BYREF

  v1 = 0;
  isLink = 0;
  ptr = this->_spSharingPlatform.ptr_;
  memset(&storeUri, 0, sizeof(storeUri));
  v4 = ptr->IsSelectedItemAppLink(ptr, &isLink);
  LastError = v4;
  if ( v4 < 0 )
  {
    v6 = 383;
LABEL_28:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      v4);
    goto LABEL_29;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         &storeUri,
         0x34uLL);
  LastError = v4;
  if ( v4 < 0 )
  {
    v6 = 384;
    goto LABEL_28;
  }
  pszStringData = storeUri._pszStringData;
  v8 = (char *)L"ms-windows-store://Assoc/?referrer=sharepicker&tags=" - (char *)storeUri._pszStringData;
  v9 = 53LL;
  do
  {
    v10 = v9 - 1;
    if ( v9 == 1 )
      break;
    v11 = *(wchar_t *)((char *)pszStringData + v8);
    if ( !v11 )
      break;
    *pszStringData = v11;
    --v9;
    ++pszStringData;
  }
  while ( v10 );
  storeUri._cchStringData = 52LL;
  v12 = pszStringData - 1;
  if ( v9 )
    v12 = pszStringData;
  *v12 = 0;
  if ( isLink )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
            &storeUri,
            L"shareTargetDataFormat-Uri");
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x184u,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        v13);
  }
  else
  {
    memset(&fileExtensionsQuery, 0, sizeof(fileExtensionsQuery));
    v14 = SharingUI::_GetFileExtensionsQuery(this, &fileExtensionsQuery);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x189u,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        v14);
    memset(&dataFormatQuery, 0, sizeof(dataFormatQuery));
    DataFormatsQuery = SharingUI::_GetDataFormatsQuery(this, &dataFormatQuery);
    if ( DataFormatsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x18Cu,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        DataFormatsQuery);
    v16 = (wchar_t *)pszStatus;
    storeQuery._pszStringData = 0LL;
    v17 = (wchar_t *)pszStatus;
    storeQuery._cchStringData = 0LL;
    if ( dataFormatQuery._pszStringData )
      v17 = dataFormatQuery._pszStringData;
    storeQuery._cchStringDataCapacity = 0LL;
    if ( fileExtensionsQuery._pszStringData )
      v16 = fileExtensionsQuery._pszStringData;
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            &storeUri,
            L"%s%s",
            v16,
            v17);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x18Fu,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&storeQuery);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&dataFormatQuery);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&fileExtensionsQuery);
  }
  sei.cbSize = 112;
  memset_0(&sei.fMask, 0, 0x6CuLL);
  sei.lpFile = storeUri._pszStringData;
  sei.nShow = 1;
  if ( !ShellExecuteExW(&sei) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x195u,
                  "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
                  v19);
LABEL_29:
    v1 = LastError;
    goto LABEL_30;
  }
  ModernShareTelemetry::ModernShareFlow::StoreLinkActivated(&this->_modernShareFlow);
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&storeUri);
  return v1;
}
