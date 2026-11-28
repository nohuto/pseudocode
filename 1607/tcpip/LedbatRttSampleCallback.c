/*
 * XREFs of LedbatRttSampleCallback @ 0x1C0134564
 * Callers:
 *     LedbatNotifyEvent @ 0x1C01344D0 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0134294 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatRttSampleCallback(__int64 a1, __int64 a2)
{
  __int16 v2; // si
  unsigned __int64 v4; // rdi
  unsigned int v5; // eax
  __int64 v6; // r10
  unsigned int v7; // r8d
  char v8; // r11
  int v9; // edx
  unsigned __int8 v10; // cl
  unsigned __int8 v11; // dl
  __int16 v12; // bx
  char v13; // cl
  __int16 v14; // r8
  __int16 v15; // r10
  int v16; // r11d
  __int16 v17; // ax
  __int16 v18; // dx
  int v19; // ebx
  __int64 v20; // rdx
  unsigned __int8 v21; // dl
  __int16 v22; // cx
  __int16 v23; // dx
  __int16 v24; // cx

  v2 = *(_WORD *)(a1 + 4);
  v4 = MEMORY[0xFFFFF78000000008];
  v5 = 0x7FFF;
  v6 = MEMORY[0xFFFFF78000000008] >> 28;
  v7 = *(_DWORD *)(a2 + 8) / 0x3E8u;
  if ( v7 < 0x7FFF )
    v5 = *(_DWORD *)(a2 + 8) / 0x3E8u;
  if ( v5 <= 1 )
  {
    LOWORD(v7) = 1;
  }
  else if ( v7 >= 0x7FFF )
  {
    LOWORD(v7) = 0x7FFF;
  }
  if ( *(_QWORD *)(a1 + 32) != v6 )
  {
    v8 = 0;
    v9 = 8;
    if ( (unsigned int)(v6 - *(_DWORD *)(a1 + 32)) < 8 )
      v9 = v6 - *(_DWORD *)(a1 + 32);
    for ( ; v9; --v9 )
    {
      *(_BYTE *)(a1 + 7) ^= (*(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) + 1)) & 7;
      if ( ((*(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) >> 3)) & 7) == 0 )
        v8 = 1;
      *(_WORD *)(a1 + 2LL * (*(_BYTE *)(a1 + 7) & 7) + 40) = 0x7FFF;
    }
    *(_QWORD *)(a1 + 32) = v6;
    if ( v8 )
    {
      v10 = *(_BYTE *)(a1 + 7) & 7;
      v11 = *(_BYTE *)(a1 + 7) & 7;
      v12 = *(_WORD *)(a1 + 2LL * v10 + 40);
      while ( 1 )
      {
        v11 = (v11 - 1) & 7;
        if ( v11 == v10 )
          break;
        if ( *(__int16 *)(a1 + 2LL * v11 + 40) < v12 )
        {
          v12 = *(_WORD *)(a1 + 2LL * v11 + 40);
          v10 = v11;
        }
      }
      *(_BYTE *)(a1 + 7) ^= (*(_BYTE *)(a1 + 7) ^ (8 * v10)) & 0x38;
    }
  }
  *(_WORD *)(a1 + 2 * ((unsigned __int64)*(unsigned __int8 *)(a1 + 7) >> 6) + 8) = v7;
  v13 = *(_BYTE *)(a1 + 7) & 0x3F ^ ((*(_BYTE *)(a1 + 7) & 0xC0) + 64);
  *(_BYTE *)(a1 + 7) = v13;
  v14 = *(_WORD *)(a1 + 8);
  v15 = *(_WORD *)(a1 + 10);
  v16 = v14;
  if ( v14 >= v15 )
    v16 = v15;
  v17 = *(_WORD *)(a1 + 12);
  v18 = *(_WORD *)(a1 + 14);
  v19 = v17;
  if ( v17 >= v18 )
    v19 = v18;
  if ( v16 >= v19 )
  {
    if ( v17 >= v18 )
      v17 = *(_WORD *)(a1 + 14);
  }
  else if ( v14 >= v15 )
  {
    v17 = *(_WORD *)(a1 + 10);
  }
  else
  {
    v17 = *(_WORD *)(a1 + 8);
  }
  v20 = v13 & 7;
  *(_WORD *)(a1 + 2) = v17;
  if ( v17 < *(__int16 *)(a1 + 2 * v20 + 40) )
  {
    *(_WORD *)(a1 + 2 * v20 + 40) = v17;
    v21 = *(_BYTE *)(a1 + 7);
    if ( (v21 & 7) != ((v21 >> 3) & 7)
      && *(_WORD *)(a1 + 2) <= *(_WORD *)(a1 + 2 * (((unsigned __int64)v21 >> 3) & 7) + 40) )
    {
      *(_BYTE *)(a1 + 7) = v21 & 0xC7 | (8 * (v21 & 7));
    }
  }
  v22 = *(_WORD *)(a1 + 2);
  v23 = *(_WORD *)(a1 + 2 * (((unsigned __int64)*(unsigned __int8 *)(a1 + 7) >> 3) & 7) + 40);
  *(_WORD *)(a1 + 4) = v23;
  if ( v22 <= v23 )
    v24 = 0;
  else
    v24 = v22 - v23;
  *(_WORD *)a1 = LedbatCfgTargetDelay - v24;
  if ( v2 != *(_WORD *)(a1 + 4) )
    LedbatEtwEvent((__int16 *)a1, 4, v4 / 0x2710);
  return 0LL;
}
