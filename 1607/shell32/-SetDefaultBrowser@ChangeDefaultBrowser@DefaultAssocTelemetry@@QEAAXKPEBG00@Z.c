/*
 * XREFs of ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x1802F1B1C
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x1802F0510 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ @ 0x1802F4100 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ.c)
 */

void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *pwsz)
{
  __int64 v8; // rax
  TraceLoggingHProvider v9; // r10
  int v10; // [rsp+30h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-88h] BYREF
  int *v12; // [rsp+60h] [rbp-68h]
  int v13; // [rsp+68h] [rbp-60h]
  int v14; // [rsp+6Ch] [rbp-5Ch]
  _BYTE v15[16]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v17[16]; // [rsp+90h] [rbp-38h] BYREF

  if ( (`DefaultAssocLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DefaultAssocLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`DefaultAssocLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v8 = wil::details::static_lazy<DefaultAssocLogging>::get();
  if ( **(_DWORD **)(v8 + 8) > 5u )
  {
    if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x800000000000uLL) )
    {
      v14 = 0;
      v12 = &v10;
      v10 = 2;
      v13 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, pwsz);
      TlgWrite(v9, &unk_18062FADC, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
