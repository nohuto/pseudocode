/*
 * XREFs of ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x18028561C
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800B424C (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x180052560 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x1800ACEE4 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ @ 0x18018A698 (-GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x18018A6FC (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z @ 0x18027E084 (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180280D98 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 */

void __fastcall FileExplorerTelemetry::Search_(FileExplorerTelemetry *this, IUnknown *a2, const char *a3)
{
  unsigned __int16 *v4; // rdx
  __int64 v5; // r8
  void **v6; // rax
  FileExplorerTelemetryDesktop *v7; // rcx
  struct FileExplorerLogging *v8; // rax
  const struct _TlgProvider_t *v9; // rbx
  const WCHAR *v10; // rax
  const WCHAR *CorrelationId; // rax
  struct FileExplorerLogging *v12; // rax
  const struct _TlgProvider_t *v13; // rbx
  const WCHAR *v14; // rax
  LPITEMIDLIST v15; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pwsz; // [rsp+38h] [rbp-C8h] BYREF
  char v18; // [rsp+40h] [rbp-C0h]
  _BYTE v19[112]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v21[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v22[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v23[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v24[16]; // [rsp+110h] [rbp+10h] BYREF

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pwsz, v4, v5);
    v18 = 0;
    v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&pwsz);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v7, ppidl, (unsigned __int16 **)v6) >= 0 )
    {
      PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent((PiiSafeShellitemParsingNameEvent *)v19, &pwsz);
      v8 = FileExplorerLogging::Instance();
      v9 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
      if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v21, a3);
        v10 = PiiSafeShellitemParsingName::Get(&pwsz);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v10);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, pwsz);
        CorrelationId = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v19);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, CorrelationId);
        TlgWrite(v9, &unk_18062CF91, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v19[1] )
      {
        v12 = FileExplorerLogging::Instance();
        v13 = (const struct _TlgProvider_t *)*((_QWORD *)v12 + 1);
        if ( *(_DWORD *)v13 > 5u )
        {
          if ( TlgKeywordOn(*((TraceLoggingHProvider *)v12 + 1), 0x200000000000uLL) )
          {
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, pwsz);
            v14 = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v19);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v14);
            TlgWrite(v13, &unk_18062CFDE, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
    if ( pwsz )
      CoTaskMemFree((LPVOID)pwsz);
  }
  v15 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v15);
}
