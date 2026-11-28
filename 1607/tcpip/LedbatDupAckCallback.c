/*
 * XREFs of LedbatDupAckCallback @ 0x1C0134108
 * Callers:
 *     LedbatNotifyEvent @ 0x1C01344D0 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0134294 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatDupAckCallback(__int16 *a1, __int64 a2, unsigned int **a3)
{
  unsigned int v5; // r9d
  unsigned int v6; // edx
  int v7; // ecx
  int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // r11d
  unsigned int v12; // eax
  unsigned int v13; // ecx

  if ( *(_DWORD *)a2 == 3 )
  {
    if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) <= 0 )
    {
LABEL_17:
      **a3 += 3 * *(_DWORD *)(a2 + 12);
      goto LABEL_21;
    }
    v5 = *(_DWORD *)(a2 + 28);
    if ( v5 <= 0xA )
      goto LABEL_9;
    v6 = *(_DWORD *)(a2 + 16);
    v7 = *(_DWORD *)(a2 + 12);
    if ( **a3 < v6 )
      v6 = **a3;
    if ( v6 >> 1 >= v5 * v7 )
    {
LABEL_9:
      v8 = *(_DWORD *)(a2 + 12);
      if ( *a1 >= 0 )
      {
        v10 = *(_DWORD *)(a2 + 16);
        v11 = **a3;
        v12 = v10;
        if ( v11 < v10 )
          v12 = **a3;
        v9 = v5 * v8;
        if ( v9 <= v12 >> 1 )
        {
          v13 = *(_DWORD *)(a2 + 16);
          if ( v11 < v10 )
            v13 = **a3;
          v9 = v13 >> 1;
        }
        goto LABEL_16;
      }
    }
    else
    {
      v8 = 5 * v7;
    }
    v9 = 2 * v8;
LABEL_16:
    *a3[1] = v9;
    **a3 = *a3[1];
    goto LABEL_17;
  }
  if ( *(_DWORD *)a2 > 3u && (*(_BYTE *)(a2 + 32) & 2) == 0 )
    **a3 += *(_DWORD *)(a2 + 4) * *(_DWORD *)(a2 + 12);
LABEL_21:
  LedbatEtwEvent(a1, 6LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
