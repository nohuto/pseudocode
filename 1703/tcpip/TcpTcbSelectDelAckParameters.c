/*
 * XREFs of TcpTcbSelectDelAckParameters @ 0x1C011FFD8
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 * Callees:
 *     OlmQueryTcpInterfaceParametersByTcb @ 0x1C00AA918 (OlmQueryTcpInterfaceParametersByTcb.c)
 */

char __fastcall TcpTcbSelectDelAckParameters(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rax
  int v4; // ecx
  char v5; // r9
  __int64 v6; // r10
  __int64 v7; // r8
  char v8; // r9
  char v9; // r10
  _BYTE *v10; // rdx
  _BYTE *v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 564);
  LODWORD(v3) = v1 << 8;
  v4 = v1 << 8 >> 8;
  if ( v4 < 5 )
  {
    v5 = *(_BYTE *)(a1 + 604);
    v6 = 5 * ((__int64)(int)v3 >> 8);
    LOWORD(v3) = TcpTemplates[10 * ((__int64)(int)v3 >> 8) + 4];
    *(_WORD *)(a1 + 592) = v3;
    if ( (v5 & 0x40) == 0 )
    {
      LOBYTE(v3) = HIBYTE(TcpTemplates[2 * v6 + 6]);
      *(_BYTE *)(a1 + 595) = v3;
    }
    if ( !TcpSupplementalRos && (v1 & 0x1000000) == 0 )
    {
      LOBYTE(v3) = v1 - 3;
      if ( (unsigned int)(v4 - 3) > 1 )
      {
        v3 = OlmQueryTcpInterfaceParametersByTcb(a1, &v12);
        if ( v3 )
        {
          v10 = v12;
          if ( *v12 != v9 )
            *(_WORD *)(v7 + 592) = *(unsigned __int8 *)(v3 + 2);
          if ( v10[4] != v9 && !v8 )
          {
            LOBYTE(v3) = *(_BYTE *)v3;
            *(_BYTE *)(v7 + 595) = v3;
          }
        }
      }
    }
  }
  return v3;
}
