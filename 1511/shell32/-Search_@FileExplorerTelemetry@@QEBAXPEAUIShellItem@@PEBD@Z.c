/*
 * XREFs of ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1802AF02C
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18008447C (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x18006E374 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     _TlgCreateSz @ 0x180123AB0 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     ?GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ @ 0x18015CDF8 (-GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x18015CECC (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z @ 0x1802A8208 (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1802AB3C8 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 */

void __fastcall FileExplorerTelemetry::Search_(FileExplorerTelemetry *this, IUnknown *a2, const char *a3)
{
  unsigned __int16 *v4; // rdx
  unsigned __int16 **v5; // rax
  FileExplorerTelemetryDesktop *v6; // rcx
  struct FileExplorerTelemetry *v7; // rax
  const struct _TlgProvider_t *v8; // rbx
  const WCHAR *v9; // rax
  const WCHAR *CorrelationId; // rax
  struct FileExplorerTelemetry *v11; // rax
  const struct _TlgProvider_t *v12; // rbx
  const WCHAR *v13; // rax
  LPITEMIDLIST v14; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pwsz; // [rsp+38h] [rbp-C8h] BYREF
  char v17; // [rsp+40h] [rbp-C0h]
  _BYTE v18[112]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v20[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v21[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v22[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v23[16]; // [rsp+110h] [rbp+10h] BYREF

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pwsz, v4);
    v17 = 0;
    v5 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pwsz);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v6, ppidl, v5) >= 0 )
    {
      PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent((PiiSafeShellitemParsingNameEvent *)v18, &pwsz);
      v7 = FileExplorerTelemetry::Instance();
      v8 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
      if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x200000000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v20, a3);
        v9 = PiiSafeShellitemParsingName::Get(&pwsz);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v9);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, pwsz);
        CorrelationId = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v18);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, CorrelationId);
        TlgWrite(v8, &unk_180646E23, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v18[1] )
      {
        v11 = FileExplorerTelemetry::Instance();
        v12 = (const struct _TlgProvider_t *)*((_QWORD *)v11 + 1);
        if ( *(_DWORD *)v12 > 5u )
        {
          if ( TlgKeywordOn(*((TraceLoggingHProvider *)v11 + 1), 0x200000000000uLL) )
          {
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, pwsz);
            v13 = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v18);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v13);
            TlgWrite(v12, &unk_180646DEE, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
    if ( pwsz )
      CoTaskMemFree((LPVOID)pwsz);
  }
  v14 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v14);
}
