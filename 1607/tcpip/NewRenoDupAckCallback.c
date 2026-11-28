/*
 * XREFs of NewRenoDupAckCallback @ 0x1C00B51A4
 * Callers:
 *     DctcpNotifyEvent @ 0x1C00B4F30 (DctcpNotifyEvent.c)
 *     NewRenoNotifyEvent @ 0x1C0133910 (NewRenoNotifyEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NewRenoDupAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v4; // r10d
  unsigned int v5; // edx
  int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // r11d
  unsigned int v10; // eax
  unsigned int v11; // ecx

  if ( *(_DWORD *)a2 == 3 )
  {
    if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) > 0 )
    {
      v4 = *(_DWORD *)(a2 + 28);
      if ( v4 <= 0xA )
        goto LABEL_8;
      v5 = *(_DWORD *)(a2 + 16);
      v6 = *(_DWORD *)(a2 + 12);
      if ( **a3 < v5 )
        v5 = **a3;
      if ( v5 >> 1 >= v4 * v6 )
      {
LABEL_8:
        v8 = *(_DWORD *)(a2 + 16);
        v9 = **a3;
        v10 = v8;
        if ( v9 < v8 )
          v10 = **a3;
        v7 = v4 * *(_DWORD *)(a2 + 12);
        if ( v7 <= v10 >> 1 )
        {
          v11 = *(_DWORD *)(a2 + 16);
          if ( v9 < v8 )
            v11 = **a3;
          v7 = v11 >> 1;
        }
      }
      else
      {
        v7 = 10 * v6;
      }
      *a3[1] = v7;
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
