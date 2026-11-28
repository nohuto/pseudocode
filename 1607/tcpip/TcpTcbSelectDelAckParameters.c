/*
 * XREFs of TcpTcbSelectDelAckParameters @ 0x1C01218C4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 * Callees:
 *     OlmQueryTcpInterfaceParametersByTcb @ 0x1C0092298 (OlmQueryTcpInterfaceParametersByTcb.c)
 */

char __fastcall TcpTcbSelectDelAckParameters(__int64 a1)
{
  int v1; // r9d
  __int64 v3; // rax
  int v4; // ecx
  char v5; // dl
  __int64 v6; // r10
  __int64 v7; // r8
  char v8; // r10
  _BYTE *v9; // rdx
  __int16 v10; // cx
  _BYTE *v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 540);
  LODWORD(v3) = v1 << 8;
  v4 = v1 << 8 >> 8;
  if ( v4 < 5 )
  {
    v5 = *(_BYTE *)(a1 + 579);
    v6 = 5 * ((__int64)(int)v3 >> 8);
    LOWORD(v3) = TcpTemplates[10 * ((__int64)(int)v3 >> 8) + 4];
    *(_WORD *)(a1 + 568) = v3;
    if ( v5 >= 0 )
    {
      LOBYTE(v3) = HIBYTE(TcpTemplates[2 * v6 + 6]);
      *(_BYTE *)(a1 + 571) = v3;
    }
    if ( v4 == 2 || (LOBYTE(v3) = v1 - 3, (unsigned int)(v4 - 3) <= 1) && *(_DWORD *)&TcpTemplates[2 * v6 + 4] != 1 )
      *(_BYTE *)(a1 + 579) = v5 & 0xF7;
    if ( !TcpSupplementalRos && (v1 & 0x1000000) == 0 )
    {
      LOBYTE(v3) = v1 - 3;
      if ( (unsigned int)(v4 - 3) > 1 )
      {
        v3 = OlmQueryTcpInterfaceParametersByTcb(a1, &v12);
        v9 = (_BYTE *)v3;
        if ( v3 )
        {
          v3 = (__int64)v12;
          if ( *v12 != v8 )
          {
            v10 = (unsigned __int8)v9[2];
            *(_BYTE *)(v7 + 579) &= ~8u;
            *(_WORD *)(v7 + 568) = v10;
          }
          if ( *(_BYTE *)(v3 + 4) != v8 )
          {
            LOBYTE(v3) = *(_BYTE *)(v7 + 579);
            if ( (v3 & 0x80u) == 0LL )
            {
              LOBYTE(v3) = *v9;
              *(_BYTE *)(v7 + 571) = *v9;
            }
          }
        }
      }
    }
  }
  return v3;
}
