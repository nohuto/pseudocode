/*
 * XREFs of ??$ApiFailed@AEAPEBGAEAJ@CLauncherTelemetry@@SAXAEAPEBGAEAJ@Z @ 0x18059637C
 * Callers:
 *     ?_OnInvoked@CPinToStartScreen@@AEAAJXZ @ 0x180598D3C (-_OnInvoked@CPinToStartScreen@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x180485104 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 */

char __fastcall CLauncherTelemetry::ApiFailed<unsigned short const * &,long &>(LPCWSTR *a1, int *a2)
{
  struct CLauncherTelemetry *v4; // rax
  int v5; // edx
  TraceLoggingHProvider v6; // r10
  int v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v4 = CLauncherTelemetry::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x200000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a1);
      v5 = *a2;
      v13 = 0;
      v11 = &v8;
      v8 = v5;
      v12 = 4;
      LOBYTE(v4) = TlgWrite(v6, &unk_18064A997, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
