/*
 * XREFs of LedbatDupAckCallback @ 0x1C01323B0
 * Callers:
 *     LedbatNotifyEvent @ 0x1C00A8740 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C00A8C70 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatDupAckCallback(__int16 *a1, __int64 a2, unsigned int **a3)
{
  unsigned int v5; // ecx
  unsigned int v6; // r10d
  unsigned int v7; // edx
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // edx
  unsigned int v12; // r11d
  unsigned int v13; // eax
  unsigned int v14; // ecx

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
    if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) <= 0 )
      goto LABEL_21;
    v6 = *(_DWORD *)(a2 + 28);
    if ( v6 <= 0xA )
      goto LABEL_13;
    v7 = *(_DWORD *)(a2 + 16);
    v8 = *(_DWORD *)(a2 + 12);
    if ( **a3 < v7 )
      v7 = **a3;
    if ( v7 >> 1 >= v6 * v8 )
    {
LABEL_13:
      v9 = *(_DWORD *)(a2 + 12);
      if ( *a1 >= 0 )
      {
        v11 = *(_DWORD *)(a2 + 16);
        v12 = **a3;
        v13 = v11;
        if ( v12 < v11 )
          v13 = **a3;
        v10 = v6 * v9;
        if ( v10 <= v13 >> 1 )
        {
          v14 = *(_DWORD *)(a2 + 16);
          if ( v12 < v11 )
            v14 = **a3;
          v10 = v14 >> 1;
        }
        goto LABEL_20;
      }
    }
    else
    {
      v9 = 5 * v8;
    }
    v10 = 2 * v9;
LABEL_20:
    *a3[1] = v10;
    **a3 = *a3[1];
LABEL_21:
    **a3 += 3 * *(_DWORD *)(a2 + 12);
    goto LABEL_25;
  }
  if ( *(_DWORD *)a2 > 3u && (*(_BYTE *)(a2 + 32) & 2) == 0 )
    **a3 += *(_DWORD *)(a2 + 4) * *(_DWORD *)(a2 + 12);
LABEL_25:
  LedbatEtwEvent(a1, 6, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
