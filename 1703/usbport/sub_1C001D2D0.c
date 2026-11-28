/*
 * XREFs of sub_1C001D2D0 @ 0x1C001D2D0
 * Callers:
 *     sub_1C0019848 @ 0x1C0019848 (sub_1C0019848.c)
 * Callees:
 *     sub_1C001D45C @ 0x1C001D45C (sub_1C001D45C.c)
 *     sub_1C0034BB8 @ 0x1C0034BB8 (sub_1C0034BB8.c)
 */

bool __fastcall sub_1C001D2D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _DWORD *a7)
{
  __int64 v7; // rdi
  int v9; // ebx
  char v10; // bp
  int v11; // edx
  __int64 v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // ecx
  __int16 v15; // ax
  int v16; // eax
  bool v17; // zf
  int v18; // edx
  int v19; // ecx
  int v20; // eax
  bool result; // al
  __int64 v22; // r8
  _QWORD *v23; // r9
  __int16 v24; // ax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rbp
  _QWORD *v28; // r14
  __int64 v29; // rcx
  int v30; // r8d
  int v31; // edx
  __int64 v32; // rbp
  _QWORD *v33; // rdi
  __int64 v34; // rcx

  v7 = a3 + 16;
  *(_QWORD *)(a3 + 8) = a5;
  *(_DWORD *)a3 = 1885692524;
  v9 = 1;
  if ( *(_BYTE *)a4 )
  {
    if ( *(_BYTE *)a4 == 1 )
      v9 = 2;
  }
  else
  {
    v9 = 3;
  }
  v10 = *(_BYTE *)(a4 + 2);
  switch ( *(_BYTE *)(a4 + 1) )
  {
    case 0:
      v11 = 0;
      goto LABEL_24;
    case 1:
      v11 = 1;
LABEL_24:
      v12 = a2 + 8;
      break;
    case 2:
      v11 = 2;
      v12 = a1 + 1056;
      break;
    default:
      v11 = 1;
      v12 = 0LL;
      break;
  }
  if ( *(_BYTE *)(a4 + 1) == 2 )
  {
    v13 = 256;
    if ( *(_DWORD *)(a4 + 8) <= 0x100u )
      goto LABEL_10;
  }
  else
  {
    v13 = 32;
    do
    {
      if ( *(_DWORD *)(a4 + 8) >= v13 )
        break;
      v13 >>= 1;
    }
    while ( v13 );
  }
  *(_DWORD *)(a4 + 8) = v13;
LABEL_10:
  v14 = v9 | *(_DWORD *)(v7 + 8) & 0xFFFFFFF0;
  *(_QWORD *)(v7 + 16) = v12;
  *(_QWORD *)(v7 + 24) = 0LL;
  *(_QWORD *)(v7 + 40) = 0LL;
  *(_DWORD *)(v7 + 48) = 0;
  *(_DWORD *)(v7 + 32) &= 0xFFFFFF00;
  *(_DWORD *)(v7 + 52) &= ~1u;
  *(_WORD *)(v7 + 6) = *(_WORD *)(a4 + 8);
  v15 = *(_WORD *)(a4 + 4);
  *(_DWORD *)(v7 + 8) = (32 * v11) | (v10 != 0 ? 0x10 : 0) | v14 & 0xFFFFFF8F;
  *(_WORD *)(v7 + 4) = v15;
  v16 = sub_1C001D45C(v7, a6, a7);
  v17 = v16 == 0;
  if ( !v16 )
    goto LABEL_17;
  v18 = *(_DWORD *)(v7 + 28);
  if ( (unsigned __int16)v18 != 1 )
  {
    v19 = *(_DWORD *)(v7 + 8);
    if ( (v19 & 0xF) == 2 && (int)(v18 & 0xFF000000) > 0x2000000 && (v19 & 0x60) != 0x40 )
    {
      sub_1C0034BB8(v7, a6, a7, 32LL);
      *(_WORD *)(v7 + 50) = *(_WORD *)(v7 + 6);
      *(_WORD *)(v7 + 6) = 1;
      if ( !(unsigned int)sub_1C001D45C(v7, a6, a7) )
      {
        v24 = *(_WORD *)(v7 + 50);
        *(_DWORD *)(v7 + 52) &= ~1u;
        *(_WORD *)(v7 + 6) = v24;
        *(_WORD *)(v7 + 50) = 0;
LABEL_32:
        v20 = 0;
        goto LABEL_16;
      }
    }
  }
  if ( *a6 )
  {
    v25 = 0LL;
    v26 = (__int64)a6;
    do
    {
      ++v25;
      *(_DWORD *)(*(_QWORD *)v26 + 52LL) &= ~1u;
      v26 = (__int64)&a6[v25];
    }
    while ( *(_QWORD *)v26 );
    if ( *a6 )
    {
      v27 = 0LL;
      v28 = a6;
      while ( 1 )
      {
        v29 = *v28;
        v30 = *(_DWORD *)(*v28 + 28LL);
        if ( (unsigned __int16)v30 != 1 )
        {
          v31 = *(_DWORD *)(v29 + 8);
          if ( (v31 & 0xF) == 2 && (int)(v30 & 0xFF000000) > 0x2000000 && (v31 & 0x60) != 0x40 )
          {
            sub_1C0034BB8(v29, a6, a7, 32LL);
            *(_DWORD *)(*v28 + 52LL) |= 1u;
            *(_WORD *)(*v28 + 50LL) = *(_WORD *)(*v28 + 6LL);
            *(_WORD *)(*v28 + 6LL) = 1;
            if ( !(unsigned int)sub_1C001D45C(*v28, a6, a7) )
              break;
          }
        }
        v28 = &a6[++v27];
        if ( !*v28 )
          goto LABEL_15;
      }
      sub_1C0034BB8(v7, a6, a7, 32LL);
      *(_WORD *)(v7 + 6) = *(_WORD *)(v7 + 50);
      *(_WORD *)(v7 + 50) = 0;
      if ( *a6 )
      {
        v32 = 0LL;
        v33 = a6;
        do
        {
          v34 = *v33;
          if ( (*(_DWORD *)(*v33 + 52LL) & 1) != 0 )
          {
            if ( (unsigned __int16)*(_DWORD *)(v34 + 24) )
              sub_1C0034BB8(v34, a6, a7, 32LL);
            *(_WORD *)(*v33 + 6LL) = *(_WORD *)(*v33 + 50LL);
            *(_WORD *)(*v33 + 50LL) = 0;
            sub_1C001D45C(*v33, a6, a7);
          }
          v33 = &a6[++v32];
        }
        while ( *v33 );
      }
      goto LABEL_32;
    }
  }
LABEL_15:
  v20 = 1;
LABEL_16:
  v17 = v20 == 0;
LABEL_17:
  result = !v17;
  LODWORD(v22) = 0;
  if ( *a6 )
  {
    v23 = a6;
    do
    {
      v22 = (unsigned int)(v22 + 1);
      *v23 = *(_QWORD *)(*v23 - 8LL);
      v23 = &a6[v22];
    }
    while ( *v23 );
  }
  *a7 = v22;
  return result;
}
