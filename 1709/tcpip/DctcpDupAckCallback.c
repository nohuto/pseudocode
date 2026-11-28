/*
 * XREFs of DctcpDupAckCallback @ 0x1C00A77BC
 * Callers:
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     DctcpNotifyEvent @ 0x1C00A7520 (DctcpNotifyEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DctcpDupAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v5; // ecx
  unsigned int v6; // r10d
  unsigned int v7; // edx
  unsigned int v8; // r11d
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // edx

  if ( *(_DWORD *)a2 == 3 )
  {
    if ( (*(_BYTE *)(a2 + 32) & 1) != 0 )
    {
      if ( *(_DWORD *)(a2 + 16) )
      {
        v5 = *(_DWORD *)(a2 + 44) - *(_DWORD *)(a2 + 36);
        if ( **a3 < v5 )
          **a3 = v5;
      }
    }
    if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) > 0 )
    {
      v6 = *(_DWORD *)(a2 + 28);
      if ( v6 <= 0xA )
        goto LABEL_12;
      v12 = *(_DWORD *)(a2 + 16);
      if ( **a3 < v12 )
        v12 = **a3;
      if ( v12 >> 1 >= v6 * *(_DWORD *)(a2 + 12) )
      {
LABEL_12:
        v7 = *(_DWORD *)(a2 + 16);
        v8 = **a3;
        v9 = v7;
        if ( v8 < v7 )
          v9 = **a3;
        v10 = v6 * *(_DWORD *)(a2 + 12);
        if ( v10 <= v9 >> 1 )
        {
          v11 = *(_DWORD *)(a2 + 16);
          if ( v8 < v7 )
            v11 = **a3;
          v10 = v11 >> 1;
        }
      }
      else
      {
        v10 = 10 * *(_DWORD *)(a2 + 12);
      }
      *a3[1] = v10;
      **a3 = *a3[1];
    }
    **a3 += 3 * *(_DWORD *)(a2 + 12);
  }
  else if ( *(_DWORD *)a2 > 3u && (*(_BYTE *)(a2 + 32) & 2) == 0 )
  {
    **a3 += *(_DWORD *)(a2 + 4) * *(_DWORD *)(a2 + 12);
  }
  return 0LL;
}
