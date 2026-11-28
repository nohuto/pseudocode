/*
 * XREFs of FlSetAllTunnelParameters @ 0x1C017A970
 * Callers:
 *     <none>
 * Callees:
 *     FlTunnelNotifyChange @ 0x1C007C548 (FlTunnelNotifyChange.c)
 */

__int64 __fastcall FlSetAllTunnelParameters(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rax
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_BYTE **)(a1 + 32);
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) || !v2 )
    return 3221225485LL;
  if ( *v2 == 1 )
  {
    Fl6tTeredoTriggerReadWrite = 1;
    v4[0] = 0LL;
    v4[1] = &Fl6tTeredoTriggerReadWrite;
    TeredoTriggerClient = 1;
    v4[2] = 1LL;
    FlTunnelNotifyChange(a1, a2, (__int64)v4);
    TeredoTriggerClient = 0;
  }
  return 0LL;
}
