/*
 * XREFs of ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1801C7544
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180041E44 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800393C0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180091D00 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x1800D09B8 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x1800D09DC (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ @ 0x1800D2318 (-GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z @ 0x1801BDE24 (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1801C1DF4 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 */

void __fastcall FileExplorerTelemetry::Search_(FileExplorerTelemetry *this, IUnknown *a2, const char *a3)
{
  unsigned __int16 *v4; // rdx
  FileExplorerTelemetryDesktop *v5; // rcx
  __int64 v6; // rcx
  LPVOID v7; // rax
  __int64 v8; // rcx
  const struct _TlgProvider_t *v9; // rdi
  const WCHAR *v10; // rax
  WCHAR *v11; // rbx
  const WCHAR *CorrelationId; // rax
  LPVOID v13; // rax
  const struct _TlgProvider_t *v14; // rdi
  const WCHAR *v15; // rax
  LPITEMIDLIST v16; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pwsz; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+40h] [rbp-C0h]
  _BYTE v20[112]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v22[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v23[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v24[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v25[16]; // [rsp+110h] [rbp+10h] BYREF

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pwsz, v4);
    v19 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pwsz,
      0LL);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v5, ppidl, (unsigned __int16 **)&pwsz) < 0 )
    {
      v11 = (WCHAR *)pwsz;
    }
    else
    {
      PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent((PiiSafeShellitemParsingNameEvent *)v20, &pwsz);
      v7 = wil::details::static_lazy<FileExplorerLogging>::get(
             v6,
             lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v9 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
      if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x200000000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v22, a3);
        v10 = PiiSafeShellitemParsingName::Get(&pwsz);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v10);
        v11 = (WCHAR *)pwsz;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, pwsz);
        CorrelationId = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v20);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, CorrelationId);
        TlgWrite(v9, &unk_18056224A, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      else
      {
        v11 = (WCHAR *)pwsz;
      }
      if ( v20[1] )
      {
        v13 = wil::details::static_lazy<FileExplorerLogging>::get(
                v8,
                lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
        v14 = (const struct _TlgProvider_t *)*((_QWORD *)v13 + 1);
        if ( *(_DWORD *)v14 > 5u )
        {
          if ( TlgKeywordOn(*((TraceLoggingHProvider *)v13 + 1), 0x200000000000uLL) )
          {
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v11);
            v15 = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v20);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v15);
            TlgWrite(v14, &unk_1805621C1, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
    if ( v11 )
      CoTaskMemFree(v11);
  }
  v16 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v16);
}
