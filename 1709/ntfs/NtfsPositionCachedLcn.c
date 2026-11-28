/*
 * XREFs of NtfsPositionCachedLcn @ 0x1C010C2BC
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C010B17C (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C010BE2C (NtfsInsertCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C0131DBC (NtfsLookupCachedLcn.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsPositionCachedLcn(__int64 *a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // bx
  char v4; // r10
  unsigned __int16 v7; // r9
  __int64 v8; // r12
  unsigned int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rax
  char result; // al
  __int16 v13; // r14
  char v14; // r15
  __int64 v15; // rdi
  unsigned __int16 *v16; // rdx
  unsigned __int16 v17; // r8
  unsigned __int16 v18; // r11
  unsigned int v19; // edx
  int v20; // r11d
  unsigned __int16 v21; // ax
  int v22; // edx
  unsigned __int16 v23; // ax
  unsigned __int16 *v24; // [rsp+40h] [rbp+18h]

  v24 = a3;
  v3 = *((_WORD *)a1 + 26);
  v4 = 0;
  v7 = 0;
  if ( !v3 )
    goto LABEL_9;
  v8 = *a1;
  while ( 1 )
  {
    v9 = (v7 + (unsigned int)v3) >> 1;
    v10 = *(_QWORD *)(v8 + 24LL * (unsigned __int16)v9 + 8);
    if ( !v10 )
    {
      v13 = *((_WORD *)a1 + 28);
      v14 = 0;
      v15 = a1[3];
      v16 = 0LL;
      if ( v13 )
      {
        v17 = 0;
        v18 = v13 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v19 = (v17 + (unsigned int)v18) >> 1;
            if ( (unsigned __int16)v9 >= *(_WORD *)(v15 + 4LL * (unsigned __int16)v19) )
              break;
            if ( v17 == v18 )
              goto LABEL_15;
            v18 = (v17 + (unsigned int)v18) >> 1;
          }
          if ( (unsigned __int16)v9 <= *(_WORD *)(v15 + 4LL * (unsigned __int16)v19 + 2) )
            break;
          v17 = v19 + 1;
          if ( (unsigned __int16)(v19 + 1) > v18 )
            goto LABEL_15;
        }
        v14 = 1;
        v17 = (v17 + (unsigned int)v18) >> 1;
LABEL_15:
        if ( v17 == v13 )
        {
          v17 = v13 - 1;
        }
        else if ( v17 && !v14 )
        {
          v21 = *(_WORD *)(v15 + 4LL * v17 - 2);
          if ( (unsigned __int16)v9 <= v21 )
          {
            --v17;
          }
          else
          {
            v22 = (unsigned __int16)v9 - v21;
            v23 = v17 - 1;
            if ( (unsigned __int16)(*(_WORD *)(v15 + 4LL * v17) - v9) <= v22 )
              v23 = v17;
            v17 = v23;
          }
        }
        v16 = (unsigned __int16 *)(v15 + 4LL * v17);
      }
      v20 = v16[1];
      if ( v20 + 1 < (unsigned int)*((unsigned __int16 *)a1 + 27) )
      {
        if ( *v16 && a2 < *(_QWORD *)(v8 + 24LL * *v16 - 24) + *(_QWORD *)(v8 + 24LL * *v16 - 16) )
          v3 = *v16;
        else
          v7 = v20 + 1;
      }
      else
      {
        v3 = *v16;
      }
      goto LABEL_7;
    }
    v11 = *(_QWORD *)(v8 + 24LL * (unsigned __int16)v9);
    if ( a2 < v11 )
    {
      v3 = (v7 + (unsigned int)v3) >> 1;
      goto LABEL_7;
    }
    if ( a2 < v10 + v11 )
      break;
    v7 = v9 + 1;
LABEL_7:
    if ( v7 == v3 )
      goto LABEL_8;
  }
  v7 = (v7 + (unsigned int)v3) >> 1;
  v4 = 1;
LABEL_8:
  a3 = v24;
LABEL_9:
  result = v4;
  *a3 = v7;
  return result;
}
