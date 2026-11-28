/*
 * XREFs of CTcpSpuriousTimeoutCallback @ 0x1C013A7AC
 * Callers:
 *     CTcpNotifyEvent @ 0x1C0139FA0 (CTcpNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 */

__int64 __fastcall CTcpSpuriousTimeoutCallback(__int64 a1, __int64 a2, int **a3)
{
  __int64 v6; // r9
  int *v7; // rcx
  int v8; // ecx
  unsigned __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
  {
    v6 = a1 - 200;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 610) & 0x200) != 0) )
    {
      v7 = *a3;
      v10 = (unsigned __int64)v6;
      McTemplateK0pqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
        (const GUID *)&v10,
        v6,
        *v7,
        *a3[1]);
    }
  }
  if ( *(_BYTE *)a2 )
  {
    *a3[1] = *(_DWORD *)(a2 + 8);
    v8 = *(_DWORD *)(a2 + 4) * *(unsigned __int16 *)(a1 + 390);
LABEL_10:
    **a3 = v8;
    return 0LL;
  }
  if ( *(_DWORD *)(a2 + 16) > 1u )
  {
    v8 = 3 * *(_DWORD *)(a2 + 4);
    goto LABEL_10;
  }
  return 0LL;
}
