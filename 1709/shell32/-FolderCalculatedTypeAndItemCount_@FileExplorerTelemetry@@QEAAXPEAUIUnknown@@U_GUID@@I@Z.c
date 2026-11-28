/*
 * XREFs of ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z @ 0x1803DB720
 * Callers:
 *     ??$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SAXAEAPEAUIShellFolder2@@AEAU_GUID@@$$QEAH@Z @ 0x1803DA4D8 (--$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SA.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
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

void __fastcall FileExplorerTelemetry::FolderCalculatedTypeAndItemCount_(
        FileExplorerTelemetry *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        int a4)
{
  unsigned __int16 *v5; // rdx
  __int64 v6; // r8
  FileExplorerTelemetryDesktop *v7; // rcx
  __int64 v8; // rcx
  LPVOID v9; // rax
  const struct _TlgProvider_t *v10; // rbx
  const WCHAR *v11; // rax
  int v12; // r10d
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v14; // [rsp+40h] [rbp-C8h] BYREF
  char v15; // [rsp+48h] [rbp-C0h]
  _BYTE v16[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h] BYREF
  LPCWSTR pwsz; // [rsp+68h] [rbp-A0h]
  _BYTE v19[32]; // [rsp+70h] [rbp-98h] BYREF
  char v20; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v21; // [rsp+A0h] [rbp-68h]
  LPVOID v22; // [rsp+A8h] [rbp-60h]
  LPVOID pv; // [rsp+B0h] [rbp-58h]
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v25[16]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE *v26; // [rsp+F8h] [rbp-10h]
  int v27; // [rsp+100h] [rbp-8h]
  int v28; // [rsp+104h] [rbp-4h]
  __int64 *v29; // [rsp+108h] [rbp+0h]
  int v30; // [rsp+110h] [rbp+8h]
  int v31; // [rsp+114h] [rbp+Ch]
  _BYTE v32[16]; // [rsp+118h] [rbp+10h] BYREF
  char *v33; // [rsp+128h] [rbp+20h]
  int v34; // [rsp+130h] [rbp+28h]
  int v35; // [rsp+134h] [rbp+2Ch]
  struct _GUID *v36; // [rsp+138h] [rbp+30h]
  int v37; // [rsp+140h] [rbp+38h]
  int v38; // [rsp+144h] [rbp+3Ch]
  int *v39; // [rsp+148h] [rbp+40h]
  int v40; // [rsp+150h] [rbp+48h]
  int v41; // [rsp+154h] [rbp+4Ch]
  int v42; // [rsp+190h] [rbp+88h] BYREF

  v42 = a4;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v14, v5, v6);
    v15 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v14,
      0LL);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v7, ppidl, &v14) >= 0 )
    {
      PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        (PiiSafeShellitemParsingNameProperties *)v16,
        (const struct PiiSafeShellitemParsingName *)&v14,
        ppidl);
      v9 = wil::details::static_lazy<FileExplorerLogging>::get(
             v8,
             (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v10 = (const struct _TlgProvider_t *)*((_QWORD *)v9 + 1);
      if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL) )
      {
        v11 = PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v14);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v11);
        v28 = 0;
        v31 = 0;
        v26 = v16;
        v27 = 8;
        v29 = &v17;
        v30 = 8;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, pwsz);
        v35 = 0;
        v38 = 0;
        v41 = 0;
        v39 = &v42;
        v33 = &v20;
        v34 = v12;
        v36 = a3;
        v37 = 16;
        v40 = 4;
        TlgWrite(v10, &unk_180568DF0, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( v22 )
        CoTaskMemFree(v22);
      if ( v21 )
        CoTaskMemFree(v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      if ( pwsz )
        CoTaskMemFree((LPVOID)pwsz);
    }
    if ( v14 )
      CoTaskMemFree(v14);
  }
}
