/*
 * XREFs of NewRenoDupAckCallback @ 0x1C0131FA0
 * Callers:
 *     NewRenoNotifyEvent @ 0x1C01320E0 (NewRenoNotifyEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NewRenoDupAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v4; // ecx
  unsigned int v5; // r10d
  unsigned int v6; // edx
  int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // r11d
  unsigned int v11; // eax
  unsigned int v12; // ecx

  if ( *(_DWORD *)a2 == 3 )
  {
    if ( (*(_BYTE *)(a2 + 32) & 1) != 0 )
    {
      if ( *(_DWORD *)(a2 + 16) )
      {
        v4 = *(_DWORD *)(a2 + 44) - *(_DWORD *)(a2 + 36);
        if ( **a3 < v4 )
          **a3 = v4;
      }
    }
    if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) > 0 )
    {
      v5 = *(_DWORD *)(a2 + 28);
      if ( v5 <= 0xA )
        goto LABEL_12;
      v6 = *(_DWORD *)(a2 + 16);
      v7 = *(_DWORD *)(a2 + 12);
      if ( **a3 < v6 )
        v6 = **a3;
      if ( v6 >> 1 >= v5 * v7 )
      {
LABEL_12:
        v9 = *(_DWORD *)(a2 + 16);
        v10 = **a3;
        v11 = v9;
        if ( v10 < v9 )
          v11 = **a3;
        v8 = v5 * *(_DWORD *)(a2 + 12);
        if ( v8 <= v11 >> 1 )
        {
          v12 = *(_DWORD *)(a2 + 16);
          if ( v10 < v9 )
            v12 = **a3;
          v8 = v12 >> 1;
        }
      }
      else
      {
        v8 = 10 * v7;
      }
      *a3[1] = v8;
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
