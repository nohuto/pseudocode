/*
 * XREFs of FindSortHashNode @ 0x180038E90
 * Callers:
 *     SortGetToken @ 0x18001F308 (SortGetToken.c)
 *     StrStrIW @ 0x180037C70 (StrStrIW.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindSortHashNode(_WORD *a1, __int64 a2, __int64 *a3)
{
  int v6; // ebp
  __int16 v7; // r9
  int v8; // r10d
  _WORD *i; // rax
  __int16 v10; // dx
  unsigned int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // r11
  unsigned int v14; // ebx
  int v15; // r10d
  __int16 *v16; // r9
  __int16 *v17; // r8
  __int16 v18; // cx
  __int16 v19; // dx
  __int64 result; // rax
  unsigned int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rax

  v6 = 1;
  if ( a1 )
  {
    v7 = 12;
    v8 = 10;
    for ( i = a1; *i; v7 = (2 * v7) ^ v10 )
    {
      if ( !v8 )
        break;
      v10 = *i++ & 0xDF;
      --v8;
    }
    v11 = *(_DWORD *)(a2 + 4);
    v12 = ((BYTE1(v11) ^ (unsigned __int8)v7) + ((unsigned __int16)((v11 >> 8) ^ v7) >> 8)) & 0x7F;
    v13 = g_pSortHash[v12];
    if ( v13 )
    {
      v14 = v11 & 0xFFFFFF00;
      while ( 1 )
      {
        if ( v14 == (*(_DWORD *)(v13 + 216) & 0xFFFFFF00) )
        {
          v15 = 85;
          v16 = (__int16 *)(v13 + 16);
          v17 = a1;
          do
          {
            v18 = *v17;
            if ( !*v17 )
              break;
            v19 = *v16;
            if ( !*v16 )
              break;
            if ( (unsigned __int16)(v18 - 65) <= 0x19u )
              v18 |= 0x20u;
            if ( (unsigned __int16)(v19 - 65) <= 0x19u )
              v19 |= 0x20u;
            if ( v18 != v19 )
              goto LABEL_23;
            --v15;
            ++v17;
            ++v16;
          }
          while ( v15 > 0 );
          if ( !*v17 && !*v16 )
            break;
        }
LABEL_23:
        v13 = *(_QWORD *)(v13 + 8);
        ++v6;
        if ( !v13 )
          return v13;
      }
      result = v13;
      if ( a3 )
        *a3 = v12 | (v6 << 16);
    }
    else
    {
      return v13;
    }
  }
  else
  {
    v21 = *(_DWORD *)(a2 + 4);
    v22 = (*(_DWORD *)(a2 + 16) ^ (v21 >> 8)) & 0x7F;
    v23 = g_pSortGuidHash[v22];
    if ( v23 )
    {
      v24 = v21 & 0xFFFFFF00;
      while ( 1 )
      {
        if ( v24 == (*(_DWORD *)(v23 + 216) & 0xFFFFFF00) )
        {
          v25 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(v23 + 200);
          if ( !v25 )
            v25 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(v23 + 208);
          if ( !v25 )
            break;
        }
        v23 = *(_QWORD *)(v23 + 192);
        ++v6;
        if ( !v23 )
          return v23;
      }
      result = v23;
      if ( a3 )
        *a3 = v22 | (v6 << 16) | 0x8000;
    }
    else
    {
      return v23;
    }
  }
  return result;
}
