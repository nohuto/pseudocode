/*
 * XREFs of LedbatRttSampleCallback @ 0x1C0132378
 * Callers:
 *     LedbatNotifyEvent @ 0x1C01322E0 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0132080 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatRttSampleCallback(__int64 a1, __int64 a2)
{
  __int16 v2; // si
  unsigned __int64 v4; // rdi
  unsigned int v5; // eax
  __int64 v6; // r10
  unsigned int v7; // r8d
  int v8; // r11d
  char v9; // bl
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // dl
  __int16 v13; // bx
  char v14; // bl
  __int16 v15; // r11
  __int16 v16; // dx
  __int16 v17; // r10
  __int16 v18; // r8
  __int16 v19; // cx
  __int16 v20; // ax
  __int64 v21; // rax
  unsigned __int8 v22; // dl
  __int16 v23; // dx
  __int16 v24; // ax
  __int16 v25; // cx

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
    v8 = 8;
    v9 = 0;
    if ( (unsigned int)(v6 - *(_DWORD *)(a1 + 32)) < 8 )
      v8 = v6 - *(_DWORD *)(a1 + 32);
    for ( ; v8; --v8 )
    {
      v10 = *(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) + 1)) & 7;
      *(_BYTE *)(a1 + 7) = v10;
      if ( ((v10 ^ (v10 >> 3)) & 7) == 0 )
        v9 = 1;
      *(_WORD *)(a1 + 2LL * (v10 & 7) + 40) = 0x7FFF;
    }
    *(_QWORD *)(a1 + 32) = v6;
    if ( v9 )
    {
      v11 = *(_BYTE *)(a1 + 7) & 7;
      v12 = *(_BYTE *)(a1 + 7) & 7;
      v13 = *(_WORD *)(a1 + 2LL * v11 + 40);
      while ( 1 )
      {
        v12 = (v12 - 1) & 7;
        if ( v12 == v11 )
          break;
        if ( *(__int16 *)(a1 + 2LL * v12 + 40) < v13 )
        {
          v13 = *(_WORD *)(a1 + 2LL * v12 + 40);
          v11 = v12;
        }
      }
      *(_BYTE *)(a1 + 7) ^= (*(_BYTE *)(a1 + 7) ^ (8 * v11)) & 0x38;
    }
  }
  *(_WORD *)(a1 + 2 * ((unsigned __int64)*(unsigned __int8 *)(a1 + 7) >> 6) + 8) = v7;
  v14 = *(_BYTE *)(a1 + 7) + 64;
  *(_BYTE *)(a1 + 7) = v14;
  v15 = *(_WORD *)(a1 + 8);
  v16 = *(_WORD *)(a1 + 10);
  v17 = *(_WORD *)(a1 + 12);
  v18 = *(_WORD *)(a1 + 14);
  v19 = v16;
  if ( v15 < v16 )
    v19 = *(_WORD *)(a1 + 8);
  v20 = *(_WORD *)(a1 + 14);
  if ( v17 < v18 )
    v20 = *(_WORD *)(a1 + 12);
  if ( v19 >= v20 )
  {
    v16 = *(_WORD *)(a1 + 14);
    if ( v17 < v18 )
      v16 = *(_WORD *)(a1 + 12);
  }
  else if ( v15 < v16 )
  {
    v16 = *(_WORD *)(a1 + 8);
  }
  v21 = v14 & 7;
  *(_WORD *)(a1 + 2) = v16;
  if ( v16 < *(__int16 *)(a1 + 2 * v21 + 40) )
  {
    *(_WORD *)(a1 + 2 * v21 + 40) = v16;
    v22 = *(_BYTE *)(a1 + 7);
    if ( (v22 & 7) != ((v22 >> 3) & 7)
      && *(_WORD *)(a1 + 2) <= *(_WORD *)(a1 + 2 * (((unsigned __int64)v22 >> 3) & 7) + 40) )
    {
      *(_BYTE *)(a1 + 7) = v22 & 0xC7 | (8 * (v22 & 7));
    }
  }
  v23 = *(_WORD *)(a1 + 2 * (((unsigned __int64)*(unsigned __int8 *)(a1 + 7) >> 3) & 7) + 40);
  v24 = *(_WORD *)(a1 + 2);
  *(_WORD *)(a1 + 4) = v23;
  v25 = v24 - v23;
  if ( v24 <= v23 )
    v25 = 0;
  *(_WORD *)a1 = *(_WORD *)(a1 + 20) - v25;
  if ( v2 != v23 )
    LedbatEtwEvent((__int16 *)a1, 4, v4 / 0x2710);
  return 0LL;
}
