/*
 * XREFs of ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803A1370
 * Callers:
 *     ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLibrariesState@2@AEAW4ExpandToOpenFolderState@2@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SAX$$QEAW4FavoritesState@0@AEAW4ShowAllFoldersState@0@AEAW4ShowLibrariesState@0@AEAW4ExpandToOpenFolderState@0@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x1803A04C0 (--$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLib.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180071F8C (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ @ 0x18008B130 (-GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800ACCC4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x1800BFBC0 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x1800BFBE8 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z @ 0x1801BDCBC (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z.c)
 */

void __fastcall FileExplorerTelemetry::NavPaneResult_(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        char a7,
        struct _ITEMIDLIST_ABSOLUTE *a8)
{
  struct _ITEMIDLIST_ABSOLUTE *v8; // rbx
  char v10; // r14
  char v11; // r15
  FileExplorerTelemetryDesktop *v12; // rcx
  __int64 v13; // rcx
  LPVOID v14; // rax
  __int64 v15; // rcx
  const struct _TlgProvider_t *v16; // rdi
  char DriveTypeW; // bl
  const WCHAR *v18; // rax
  WCHAR *v19; // rbx
  const WCHAR *CorrelationId; // rax
  LPVOID v21; // rax
  const struct _TlgProvider_t *v22; // rdi
  const WCHAR *v23; // rax
  char v24; // [rsp+38h] [rbp-D0h] BYREF
  char v25; // [rsp+39h] [rbp-CFh] BYREF
  char v26; // [rsp+3Ah] [rbp-CEh] BYREF
  char v27; // [rsp+3Bh] [rbp-CDh] BYREF
  char v28; // [rsp+3Ch] [rbp-CCh] BYREF
  char v29; // [rsp+3Dh] [rbp-CBh] BYREF
  LPCWSTR pwsz; // [rsp+40h] [rbp-C8h] BYREF
  char v31; // [rsp+48h] [rbp-C0h]
  _BYTE v32[112]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  char *v34; // [rsp+E8h] [rbp-20h]
  __int64 v35; // [rsp+F0h] [rbp-18h]
  char *v36; // [rsp+F8h] [rbp-10h]
  __int64 v37; // [rsp+100h] [rbp-8h]
  char *v38; // [rsp+108h] [rbp+0h]
  __int64 v39; // [rsp+110h] [rbp+8h]
  char *v40; // [rsp+118h] [rbp+10h]
  __int64 v41; // [rsp+120h] [rbp+18h]
  char *v42; // [rsp+128h] [rbp+20h]
  __int64 v43; // [rsp+130h] [rbp+28h]
  char *v44; // [rsp+138h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+38h]
  char *v46; // [rsp+148h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  _BYTE v48[16]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v49[16]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v50[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v51[32]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v52[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v53[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  WCHAR pszPath[264]; // [rsp+1C8h] [rbp+C0h] BYREF

  v8 = a8;
  v10 = a3;
  v11 = (char)a2;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pwsz, a2, a3);
  v31 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pwsz,
    0LL);
  if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v12, (const ITEMIDLIST *)v8, (unsigned __int16 **)&pwsz) < 0 )
  {
    v19 = (WCHAR *)pwsz;
  }
  else
  {
    PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent(
      (PiiSafeShellitemParsingNameEvent *)v32,
      (struct PiiSafeShellitemParsingName *)&pwsz);
    v14 = wil::details::static_lazy<FileExplorerLogging>::get(
            v13,
            (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v16 = (const struct _TlgProvider_t *)*((_QWORD *)v14 + 1);
    if ( *(_DWORD *)v16 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v14 + 1), 0x200000000000uLL) )
    {
      v34 = &v24;
      v24 = v11;
      v36 = &v25;
      v35 = 1LL;
      v38 = &v26;
      DriveTypeW = 0;
      v27 = a5;
      v40 = &v27;
      v28 = a6;
      v42 = &v28;
      v25 = v10;
      v37 = 1LL;
      v26 = a4;
      v39 = 1LL;
      v41 = 1LL;
      v43 = 1LL;
      pszPath[0] = 0;
      if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)pwsz) >= 0 && PathStripToRootW(pszPath) )
        DriveTypeW = GetDriveTypeW(pszPath);
      v29 = DriveTypeW;
      v44 = &v29;
      v45 = 1LL;
      v46 = &a7;
      v47 = 4LL;
      v18 = PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v18);
      v19 = (WCHAR *)pwsz;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, pwsz);
      CorrelationId = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v32);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, CorrelationId);
      TlgWrite(v16, &unk_180567E62, 0LL, 0LL, 0xCu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else
    {
      v19 = (WCHAR *)pwsz;
    }
    if ( v32[1] )
    {
      v21 = wil::details::static_lazy<FileExplorerLogging>::get(
              v15,
              (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v22 = (const struct _TlgProvider_t *)*((_QWORD *)v21 + 1);
      if ( *(_DWORD *)v22 > 5u )
      {
        if ( TlgKeywordOn(*((TraceLoggingHProvider *)v21 + 1), 0x200000000000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v19);
          v23 = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v32);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v23);
          TlgWrite(v22, &unk_180567E25, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v51);
        }
      }
    }
  }
  if ( v19 )
    CoTaskMemFree(v19);
}
