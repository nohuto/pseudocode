/*
 * XREFs of ?Shutdown@ViewManagerBridge@@UEAAXXZ @ 0x180548170
 * Callers:
 *     ?Shutdown@ViewEventDispatcher@@UEAAJXZ @ 0x180544920 (-Shutdown@ViewEventDispatcher@@UEAAJXZ.c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     IsNAVShutdownPresent @ 0x1801D7798 (IsNAVShutdownPresent.c)
 */

void __fastcall ViewManagerBridge::Shutdown(ViewManagerBridge *this)
{
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)ViewManagerInteropLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_18069F423, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( IsNAVShutdownPresent() )
  {
    if ( !*((_BYTE *)this + 137) )
    {
      *((_BYTE *)this + 136) = 1;
      NAVShutdown();
    }
  }
}
