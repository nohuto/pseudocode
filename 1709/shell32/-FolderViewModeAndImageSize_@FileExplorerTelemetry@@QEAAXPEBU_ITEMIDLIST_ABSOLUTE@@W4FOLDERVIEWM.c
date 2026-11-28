/*
 * XREFs of ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@I@Z @ 0x1800BF2B8
 * Callers:
 *     ??$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@I@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@$$QEAW4FOLDERVIEWMODE@@$$QEAI@Z @ 0x180082FAC (--$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@I@FileExplorerTelem.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180071F8C (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800ACCC4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x1800BFBC0 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x1800BFBE8 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C0070 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::FolderViewModeAndImageSize_(
        FileExplorerTelemetry *this,
        const ITEMIDLIST *a2,
        enum FOLDERVIEWMODE a3,
        int a4)
{
  FileExplorerTelemetryDesktop *v6; // rcx
  __int64 v7; // rcx
  LPVOID v8; // rax
  const struct _TlgProvider_t *v9; // rbx
  const WCHAR *v10; // rax
  int v11; // r10d
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v13; // [rsp+40h] [rbp-C8h] BYREF
  char v14; // [rsp+48h] [rbp-C0h]
  _BYTE v15[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h] BYREF
  LPCWSTR pwsz; // [rsp+68h] [rbp-A0h]
  _BYTE v18[32]; // [rsp+70h] [rbp-98h] BYREF
  char v19; // [rsp+90h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-68h]
  LPVOID v21; // [rsp+A8h] [rbp-60h]
  LPVOID v22; // [rsp+B0h] [rbp-58h]
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v24[16]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE *v25; // [rsp+F8h] [rbp-10h]
  int v26; // [rsp+100h] [rbp-8h]
  int v27; // [rsp+104h] [rbp-4h]
  __int64 *v28; // [rsp+108h] [rbp+0h]
  int v29; // [rsp+110h] [rbp+8h]
  int v30; // [rsp+114h] [rbp+Ch]
  _BYTE v31[16]; // [rsp+118h] [rbp+10h] BYREF
  char *v32; // [rsp+128h] [rbp+20h]
  int v33; // [rsp+130h] [rbp+28h]
  int v34; // [rsp+134h] [rbp+2Ch]
  __int64 *v35; // [rsp+138h] [rbp+30h]
  int v36; // [rsp+140h] [rbp+38h]
  int v37; // [rsp+144h] [rbp+3Ch]
  int *v38; // [rsp+148h] [rbp+40h]
  int v39; // [rsp+150h] [rbp+48h]
  int v40; // [rsp+154h] [rbp+4Ch]
  int v41; // [rsp+190h] [rbp+88h] BYREF

  v41 = a4;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v13, &a2->mkid.cb);
  v14 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v13,
    0LL);
  if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v6, a2, &v13) >= 0 )
  {
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v15,
      (const struct PiiSafeShellitemParsingName *)&v13,
      (const struct _ITEMIDLIST_ABSOLUTE *)a2);
    v8 = wil::details::static_lazy<FileExplorerLogging>::get(
           v7,
           (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v9 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
    if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x400000000000uLL) )
    {
      v10 = PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v10);
      v27 = 0;
      v30 = 0;
      v25 = v15;
      v26 = 8;
      v28 = &v16;
      v29 = 8;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, pwsz);
      v34 = 0;
      v37 = 0;
      v40 = 0;
      v35 = &v12;
      v32 = &v19;
      v38 = &v41;
      v33 = v11;
      LODWORD(v12) = a3;
      v36 = v11 - 4;
      v39 = v11 - 4;
      TlgWrite(v9, &unk_18056246D, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v22 )
      CoTaskMemFree(v22);
    if ( v21 )
      CoTaskMemFree(v21);
    if ( pv )
      CoTaskMemFree(pv);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    if ( pwsz )
      CoTaskMemFree((LPVOID)pwsz);
  }
  if ( v13 )
    CoTaskMemFree(v13);
}
