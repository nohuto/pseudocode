/*
 * XREFs of ?AboveLockDisabled@Launched@ClickNoteLogTelemetry@@QEAAXXZ @ 0x1804B5264
 * Callers:
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1804BB4D0 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@ClickNoteLogging@@KAPEAV1@XZ @ 0x1804BB434 (-Instance@ClickNoteLogging@@KAPEAV1@XZ.c)
 */

void __fastcall ClickNoteLogTelemetry::Launched::AboveLockDisabled(ClickNoteLogTelemetry::Launched *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)ClickNoteLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    if ( TlgKeywordOn(v2, 0x400000000000uLL) )
      TlgWrite(v3, &unk_180697E20, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
