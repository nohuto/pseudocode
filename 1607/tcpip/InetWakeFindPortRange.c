/*
 * XREFs of InetWakeFindPortRange @ 0x1C008E1D0
 * Callers:
 *     UdpCreateCompartment @ 0x1C008DF50 (UdpCreateCompartment.c)
 *     TcpCreateCompartment @ 0x1C008E080 (TcpCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetWakeFindPortRange(__int64 a1, _WORD *a2)
{
  unsigned int v2; // eax
  unsigned __int16 v4; // r8
  unsigned int v5; // ebx
  int v6; // r9d
  __int16 v7; // cx
  char v8; // cl
  __int64 *v9; // rax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 152);
  a2[1] = 256;
  v4 = __ROR2__(v2, 8);
  v5 = v4 + HIWORD(v2) - 1;
  v6 = (v4 & 0xFF00) + 256;
  v7 = (v4 & 0xFF00) + 256;
  if ( (v4 & 0xFF00u) + 511 > v5 )
  {
LABEL_4:
    LOWORD(v6) = v7;
  }
  else
  {
    while ( 1 )
    {
      v8 = 0;
      v9 = *(__int64 **)(a1 + 144);
      if ( !v9 )
        break;
      do
      {
        if ( *((_WORD *)v9 + 4) <= (unsigned __int16)(v6 + 255) && (unsigned __int16)v6 <= *((_WORD *)v9 + 5) )
          v8 = 1;
        v9 = (__int64 *)*v9;
      }
      while ( v9 );
      if ( !v8 )
        break;
      v7 = v6;
      v6 = (v6 & 0xFFFFFF00) + 256;
      if ( v6 + 255 > v5 )
        goto LABEL_4;
    }
  }
  *a2 = __ROR2__(v6, 8);
  result = (unsigned __int16)(v6 + 256);
  *(_DWORD *)(a1 + 212) = result;
  return result;
}
