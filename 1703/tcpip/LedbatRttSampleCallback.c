/*
 * XREFs of LedbatRttSampleCallback @ 0x1C00A87B4
 * Callers:
 *     LedbatNotifyEvent @ 0x1C00A8740 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C00A8C70 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatRttSampleCallback(__int64 a1, __int64 a2)
{
  __int16 v2; // si
  unsigned __int64 v4; // rdi
  unsigned int v5; // ecx
  __int64 v6; // r10
  unsigned int v7; // edx
  unsigned int v8; // r8d
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int16 v11; // r8
  __int16 v12; // dx
  __int16 v13; // r11
  __int16 v14; // r10
  __int16 v15; // cx
  __int16 v16; // ax
  __int16 v17; // cx
  __int16 v18; // ax
  __int16 v19; // cx
  unsigned __int8 v21; // dl
  int v22; // edx
  char v23; // r11
  unsigned __int8 v24; // cl
  unsigned __int8 v25; // dl
  __int16 v26; // bx

  v2 = *(_WORD *)(a1 + 4);
  v4 = MEMORY[0xFFFFF78000000008];
  v5 = *(_DWORD *)(a2 + 8);
  v6 = MEMORY[0xFFFFF78000000008] >> 28;
  if ( v5 >= 0x1F3FC18 )
    v7 = 0x7FFF;
  else
    v7 = v5 / 0x3E8;
  if ( v7 <= 1 )
  {
    LOWORD(v8) = 1;
  }
  else if ( v5 >= 0x1F3FC18 )
  {
    LOWORD(v8) = 0x7FFF;
  }
  else
  {
    v8 = v5 / 0x3E8;
  }
  if ( *(_QWORD *)(a1 + 32) != v6 )
  {
    v22 = 8;
    v23 = 0;
    if ( (unsigned int)(v6 - *(_DWORD *)(a1 + 32)) < 8 )
      v22 = v6 - *(_DWORD *)(a1 + 32);
    for ( ; v22; --v22 )
    {
      *(_BYTE *)(a1 + 7) ^= (*(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) + 1)) & 7;
      if ( ((*(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) >> 3)) & 7) == 0 )
        v23 = 1;
      *(_WORD *)(a1 + 2LL * (*(_BYTE *)(a1 + 7) & 7) + 40) = 0x7FFF;
    }
    *(_QWORD *)(a1 + 32) = v6;
    if ( v23 )
    {
      v24 = *(_BYTE *)(a1 + 7) & 7;
      v25 = v24;
      v26 = *(_WORD *)(a1 + 2LL * v24 + 40);
      while ( 1 )
      {
        v25 = (v25 - 1) & 7;
        if ( v25 == v24 )
          break;
        if ( *(__int16 *)(a1 + 2LL * v25 + 40) < v26 )
        {
          v26 = *(_WORD *)(a1 + 2LL * v25 + 40);
          v24 = v25;
        }
      }
      *(_BYTE *)(a1 + 7) ^= (*(_BYTE *)(a1 + 7) ^ (8 * v24)) & 0x38;
    }
  }
  v9 = *(_BYTE *)(a1 + 7) & 7;
  if ( (__int16)v8 < *(__int16 *)(a1 + 2 * v9 + 40) )
  {
    *(_WORD *)(a1 + 2 * v9 + 40) = v8;
    v21 = *(_BYTE *)(a1 + 7);
    if ( (v21 & 7) != ((v21 >> 3) & 7) && (__int16)v8 <= *(__int16 *)(a1 + 2 * (((unsigned __int64)v21 >> 3) & 7) + 40) )
      *(_BYTE *)(a1 + 7) = v21 & 0xC7 | (8 * (v21 & 7));
  }
  v10 = (unsigned __int64)*(unsigned __int8 *)(a1 + 7) >> 6;
  *(_WORD *)(a1 + 4) = *(_WORD *)(a1 + 2 * (((unsigned __int64)*(unsigned __int8 *)(a1 + 7) >> 3) & 7) + 40);
  *(_WORD *)(a1 + 2 * v10 + 8) = v8;
  *(_BYTE *)(a1 + 7) = *(_BYTE *)(a1 + 7) & 0x3F | ((*(_BYTE *)(a1 + 7) & 0xC0) + 64);
  v11 = *(_WORD *)(a1 + 8);
  v12 = *(_WORD *)(a1 + 10);
  v13 = *(_WORD *)(a1 + 12);
  v14 = *(_WORD *)(a1 + 14);
  v15 = v12;
  if ( v11 < v12 )
    v15 = *(_WORD *)(a1 + 8);
  v16 = *(_WORD *)(a1 + 14);
  if ( v13 < v14 )
    v16 = *(_WORD *)(a1 + 12);
  if ( v15 >= v16 )
  {
    v17 = *(_WORD *)(a1 + 12);
    if ( v13 >= v14 )
      v17 = *(_WORD *)(a1 + 14);
  }
  else if ( v11 >= v12 )
  {
    v17 = *(_WORD *)(a1 + 10);
  }
  else
  {
    v17 = *(_WORD *)(a1 + 8);
  }
  v18 = *(_WORD *)(a1 + 4);
  *(_WORD *)(a1 + 2) = v17;
  if ( v17 > v18 )
    v19 = v17 - v18;
  else
    v19 = 0;
  *(_WORD *)a1 = LedbatCfgTargetDelay - v19;
  if ( v2 != *(_WORD *)(a1 + 4) )
    LedbatEtwEvent(a1, 4LL, v4 / 0x2710);
  return 0LL;
}
