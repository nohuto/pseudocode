/*
 * XREFs of ?MonitorTopology@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXI@Z @ 0x18041FB04
 * Callers:
 *     ?ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18041F3E0 (-ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?Instance@MSAWindowManagerLogging@@KAPEAV1@XZ @ 0x1800D6628 (-Instance@MSAWindowManagerLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::MonitorTopology(
        MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity *this,
        int a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  int *v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]
  int v9; // [rsp+88h] [rbp+10h] BYREF

  v9 = a2;
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)MSAWindowManagerLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    if ( TlgKeywordOn(v3, 0x200000000000uLL) )
    {
      v8 = 0;
      v6 = &v9;
      v7 = 4;
      TlgWrite(v4, &unk_180691F1A, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
