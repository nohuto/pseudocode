/*
 * XREFs of InetWakeFindPortRange @ 0x1C00957B4
 * Callers:
 *     TcpStartInetModule @ 0x1C0095430 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C0095660 (UdpStartInetModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetWakeFindPortRange(__int64 a1, _WORD *a2)
{
  unsigned int v2; // eax
  unsigned __int16 v4; // r8
  unsigned int v6; // edi
  int v7; // r9d
  __int64 *v8; // r11
  unsigned int v9; // ecx
  char v10; // dl
  __int64 *v11; // rax

  v2 = *(_DWORD *)(a1 + 152);
  a2[1] = 256;
  v4 = __ROR2__(v2, 8);
  v6 = v4 + HIWORD(v2) - 1;
  v7 = (v4 & 0xFF00) + 256;
  if ( (v4 & 0xFF00u) + 511 > v6 )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v8 = *(__int64 **)(a1 + 144);
    v9 = 0;
    while ( 1 )
    {
      v10 = 0;
      v11 = v8;
      if ( !v8 )
        break;
      do
      {
        if ( *((_WORD *)v11 + 4) <= (unsigned __int16)(v7 + 255) && *((_WORD *)v11 + 5) <= (unsigned __int16)v7 )
          v10 = 1;
        v11 = (__int64 *)*v11;
      }
      while ( v11 );
      if ( !v10 )
        break;
      v7 = (v7 & 0xFFFFFF00) + 256;
      if ( v7 + 255 > v6 )
        return (unsigned int)-1073741823;
    }
    *a2 = __ROR2__(v7, 8);
    *(_DWORD *)(a1 + 212) = (unsigned __int16)(v7 + 256);
  }
  return v9;
}
