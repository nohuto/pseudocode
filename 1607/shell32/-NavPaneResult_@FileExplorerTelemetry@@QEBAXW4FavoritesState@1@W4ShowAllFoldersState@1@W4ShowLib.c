/*
 * XREFs of ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042C5F4
 * Callers:
 *     ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLibrariesState@2@AEAW4ExpandToOpenFolderState@2@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SAX$$QEAW4FavoritesState@0@AEAW4ShowAllFoldersState@0@AEAW4ShowLibrariesState@0@AEAW4ExpandToOpenFolderState@0@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x18042B8EC (--$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLib.c)
 * Callees:
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x180052560 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x1800ACEE4 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     ?GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ @ 0x18018A698 (-GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x18018A6FC (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z @ 0x18027E084 (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180280D98 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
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
  char v10; // si
  char v11; // r14
  void **v12; // rax
  FileExplorerTelemetryDesktop *v13; // rcx
  struct FileExplorerLogging *v14; // rax
  const struct _TlgProvider_t *v15; // rbx
  char DriveTypeW; // di
  const WCHAR *v17; // rax
  const WCHAR *CorrelationId; // rax
  struct FileExplorerLogging *v19; // rax
  const struct _TlgProvider_t *v20; // rbx
  const WCHAR *v21; // rax
  char v22; // [rsp+38h] [rbp-D0h] BYREF
  char v23; // [rsp+39h] [rbp-CFh] BYREF
  char v24; // [rsp+3Ah] [rbp-CEh] BYREF
  char v25; // [rsp+3Bh] [rbp-CDh] BYREF
  char v26; // [rsp+3Ch] [rbp-CCh] BYREF
  char v27; // [rsp+3Dh] [rbp-CBh] BYREF
  LPCWSTR pwsz; // [rsp+40h] [rbp-C8h] BYREF
  char v29; // [rsp+48h] [rbp-C0h]
  _BYTE v30[112]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  char *v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F0h] [rbp-18h]
  char *v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]
  char *v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  char *v38; // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+120h] [rbp+18h]
  char *v40; // [rsp+128h] [rbp+20h]
  __int64 v41; // [rsp+130h] [rbp+28h]
  char *v42; // [rsp+138h] [rbp+30h]
  __int64 v43; // [rsp+140h] [rbp+38h]
  char *v44; // [rsp+148h] [rbp+40h]
  __int64 v45; // [rsp+150h] [rbp+48h]
  _BYTE v46[16]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v47[16]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v48[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v49[32]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v50[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v51[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  WCHAR pszPath[264]; // [rsp+1C8h] [rbp+C0h] BYREF

  v8 = a8;
  v10 = a3;
  v11 = (char)a2;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pwsz, a2, a3);
  v29 = 0;
  v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&pwsz);
  if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v13, (const ITEMIDLIST *)v8, (unsigned __int16 **)v12) >= 0 )
  {
    PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent((PiiSafeShellitemParsingNameEvent *)v30, &pwsz);
    v14 = FileExplorerLogging::Instance();
    v15 = (const struct _TlgProvider_t *)*((_QWORD *)v14 + 1);
    if ( *(_DWORD *)v15 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v14 + 1), 0x200000000000uLL) )
    {
      v32 = &v22;
      v24 = a4;
      v34 = &v23;
      v22 = v11;
      v36 = &v24;
      DriveTypeW = 0;
      v25 = a5;
      v38 = &v25;
      v26 = a6;
      v40 = &v26;
      v33 = 1LL;
      v23 = v10;
      v35 = 1LL;
      v37 = 1LL;
      v39 = 1LL;
      v41 = 1LL;
      pszPath[0] = 0;
      if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)pwsz) >= 0 && PathStripToRootW(pszPath) )
        DriveTypeW = GetDriveTypeW(pszPath);
      v27 = DriveTypeW;
      v42 = &v27;
      v43 = 1LL;
      v44 = &a7;
      v45 = 4LL;
      v17 = PiiSafeShellitemParsingName::Get(&pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, pwsz);
      CorrelationId = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v30);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, CorrelationId);
      TlgWrite(v15, &unk_180631DBD, 0LL, 0LL, 0xCu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v30[1] )
    {
      v19 = FileExplorerLogging::Instance();
      v20 = (const struct _TlgProvider_t *)*((_QWORD *)v19 + 1);
      if ( *(_DWORD *)v20 > 5u )
      {
        if ( TlgKeywordOn(*((TraceLoggingHProvider *)v19 + 1), 0x200000000000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, pwsz);
          v21 = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v30);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v21);
          TlgWrite(v20, &unk_180631E9F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v49);
        }
      }
    }
  }
  if ( pwsz )
    CoTaskMemFree((LPVOID)pwsz);
}
