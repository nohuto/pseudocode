/*
 * XREFs of NtfsPositionCachedLcn @ 0x1C00E6BB0
 * Callers:
 *     NtfsLookupCachedLcn @ 0x1C00E670C (NtfsLookupCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C00E684C (NtfsInsertCachedLcn.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsPositionCachedLcn(__int64 *a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // bx
  char v4; // r10
  unsigned __int16 v7; // r9
  __int64 v8; // r12
  unsigned int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // rax
  __int16 v13; // bp
  char v14; // r15
  __int64 v15; // rdi
  unsigned __int16 *v16; // rdx
  unsigned __int16 v17; // r11
  unsigned int v18; // ecx
  int v19; // r11d
  unsigned __int16 v20; // ax

  v3 = *((_WORD *)a1 + 26);
  v4 = 0;
  v7 = 0;
  if ( v3 )
  {
    v8 = *a1;
    while ( 1 )
    {
      v9 = (v7 + (unsigned int)v3) >> 1;
      v10 = *(_QWORD *)(v8 + 24LL * (unsigned __int16)v9 + 8);
      if ( !v10 )
        break;
      v11 = *(_QWORD *)(v8 + 24LL * (unsigned __int16)v9);
      if ( a2 < v11 )
        goto LABEL_9;
      if ( a2 < v10 + v11 )
      {
        v7 = (v7 + (unsigned int)v3) >> 1;
        v4 = 1;
        goto LABEL_8;
      }
      v7 = v9 + 1;
LABEL_7:
      if ( v7 == v3 )
        goto LABEL_8;
    }
    v13 = *((_WORD *)a1 + 28);
    v14 = 0;
    v15 = a1[3];
    v16 = 0LL;
    if ( v13 )
    {
      v17 = v13 - 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v18 = ((unsigned __int16)v16 + (unsigned int)v17) >> 1;
          if ( (unsigned __int16)v9 >= *(_WORD *)(v15 + 4LL * (unsigned __int16)v18) )
            break;
          if ( (_WORD)v16 == v17 )
            goto LABEL_19;
          v17 = ((unsigned __int16)v16 + (unsigned int)v17) >> 1;
        }
        if ( (unsigned __int16)v9 <= *(_WORD *)(v15 + 4LL * (unsigned __int16)v18 + 2) )
          break;
        LOWORD(v16) = v18 + 1;
        if ( (unsigned __int16)(v18 + 1) > v17 )
          goto LABEL_19;
      }
      v14 = 1;
      LOWORD(v16) = ((unsigned __int16)v16 + (unsigned int)v17) >> 1;
LABEL_19:
      if ( (_WORD)v16 == v13 )
      {
        LOWORD(v16) = v13 - 1;
      }
      else if ( (_WORD)v16 )
      {
        if ( !v14 )
        {
          v20 = *(_WORD *)(v15 + 4LL * (unsigned __int16)v16 - 2);
          if ( (unsigned __int16)v9 <= v20
            || (unsigned __int16)(*(_WORD *)(v15 + 4LL * (unsigned __int16)v16) - v9) > (unsigned __int16)v9 - v20 )
          {
            LOWORD(v16) = (_WORD)v16 - 1;
          }
        }
      }
      v16 = (unsigned __int16 *)(v15 + 4LL * (unsigned __int16)v16);
    }
    v19 = v16[1];
    if ( v19 + 1 >= *((unsigned __int16 *)a1 + 27) )
    {
      v3 = *v16;
      goto LABEL_7;
    }
    LOWORD(v9) = *v16;
    if ( !*v16
      || a2 >= *(_QWORD *)(v8 + 24LL * (unsigned __int16)v9 - 24) + *(_QWORD *)(v8 + 24LL * (unsigned __int16)v9 - 16) )
    {
      v7 = v19 + 1;
      goto LABEL_7;
    }
LABEL_9:
    v3 = v9;
    goto LABEL_7;
  }
LABEL_8:
  *a3 = v7;
  return v4;
}
