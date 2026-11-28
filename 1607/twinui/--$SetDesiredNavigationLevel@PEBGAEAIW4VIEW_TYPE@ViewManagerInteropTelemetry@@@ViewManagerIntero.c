/*
 * XREFs of ??$SetDesiredNavigationLevel@PEBGAEAIW4VIEW_TYPE@ViewManagerInteropTelemetry@@@ViewManagerInteropTelemetry@@SAX$$QEAPEBGAEAI$$QEAW4VIEW_TYPE@0@@Z @ 0x1800CD370
 * Callers:
 *     ?v_SetDesiredNavigationLevel@LegacyViewWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800CB570 (-v_SetDesiredNavigationLevel@LegacyViewWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Deskto.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

char __fastcall ViewManagerInteropTelemetry::SetDesiredNavigationLevel<unsigned short const *,unsigned int &,enum ViewManagerInteropTelemetry::VIEW_TYPE>(
        LPCWSTR *a1,
        int *a2,
        int *a3)
{
  struct ViewManagerInteropLogging *v6; // rax
  int v7; // ecx
  TraceLoggingHProvider v8; // r10
  int v10; // [rsp+38h] [rbp-19h] BYREF
  int v11; // [rsp+3Ch] [rbp-15h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp+17h] BYREF
  int *v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+84h] [rbp+33h]
  int *v17; // [rsp+88h] [rbp+37h]
  int v18; // [rsp+90h] [rbp+3Fh]
  int v19; // [rsp+94h] [rbp+43h]

  v6 = ViewManagerInteropLogging::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x200000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, *a1);
      v7 = *a2;
      v16 = 0;
      v19 = 0;
      v14 = &v10;
      v11 = *a3;
      v10 = v7;
      v17 = &v11;
      v15 = 4;
      v18 = 4;
      LOBYTE(v6) = TlgWrite(v8, &unk_1806A005E, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
