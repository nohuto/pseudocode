/*
 * XREFs of NtfsPositionCachedLcn @ 0x1C00D8240
 * Callers:
 *     NtfsLookupCachedLcn @ 0x1C00A8740 (NtfsLookupCachedLcn.c)
 *     NtfsRemoveCachedLcn @ 0x1C00D7D38 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C00D7EE0 (NtfsInsertCachedLcn.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsPositionCachedLcn(__int64 *a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // r10
  unsigned __int16 v5; // r8
  unsigned __int16 v8; // r9
  __int64 v9; // r15
  unsigned int v10; // eax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  __int16 v14; // di
  char v15; // bp
  __int64 v16; // rbx
  unsigned __int16 *v17; // rdx
  unsigned __int16 v18; // r11
  unsigned int v19; // edx
  int v20; // r8d
  unsigned __int16 v21; // cx
  int v22; // edx
  unsigned __int16 v23; // cx

  v3 = *((_WORD *)a1 + 26);
  v5 = 0;
  v8 = 0;
  if ( v3 )
  {
    v9 = *a1;
    while ( 1 )
    {
      v10 = (v8 + (unsigned int)v3) >> 1;
      v11 = (_QWORD *)(v9 + 24LL * (unsigned __int16)v10);
      v12 = v11[1];
      if ( v12 )
      {
        if ( a2 < *v11 )
        {
          v3 = (v8 + (unsigned int)v3) >> 1;
        }
        else
        {
          if ( a2 < *v11 + v12 )
          {
            *a3 = v10;
            return 1;
          }
          v8 = v10 + 1;
        }
      }
      else
      {
        v14 = *((_WORD *)a1 + 28);
        v15 = 0;
        v16 = a1[3];
        v17 = 0LL;
        if ( v14 )
        {
          v18 = v14 - 1;
          while ( 1 )
          {
            while ( 1 )
            {
              v19 = (v5 + (unsigned int)v18) >> 1;
              if ( (unsigned __int16)v10 >= *(_WORD *)(v16 + 4LL * (unsigned __int16)v19) )
                break;
              if ( v5 == v18 )
                goto LABEL_20;
              v18 = (v5 + (unsigned int)v18) >> 1;
            }
            if ( (unsigned __int16)v10 <= *(_WORD *)(v16 + 4LL * (unsigned __int16)v19 + 2) )
              break;
            v5 = v19 + 1;
            if ( (unsigned __int16)(v19 + 1) > v18 )
              goto LABEL_20;
          }
          v15 = 1;
          v5 = (v5 + (unsigned int)v18) >> 1;
LABEL_20:
          if ( v5 == v14 )
          {
            v5 = v14 - 1;
          }
          else if ( v5 && !v15 )
          {
            v21 = *(_WORD *)(v16 - 4 + 4LL * v5 + 2);
            if ( (unsigned __int16)v10 <= v21 )
            {
              --v5;
            }
            else
            {
              v22 = (unsigned __int16)v10 - v21;
              v23 = v5 - 1;
              if ( (unsigned __int16)(*(_WORD *)(v16 + 4LL * v5) - v10) <= v22 )
                v23 = v5;
              v5 = v23;
            }
          }
          v17 = (unsigned __int16 *)(v16 + 4LL * v5);
        }
        v20 = v17[1];
        if ( v20 + 1 >= (unsigned int)*((unsigned __int16 *)a1 + 27) )
        {
          v3 = *v17;
        }
        else if ( *v17 && a2 < *(_QWORD *)(v9 + 24LL * *v17 - 24) + *(_QWORD *)(v9 + 24LL * *v17 - 16) )
        {
          v3 = *v17;
        }
        else
        {
          v8 = v20 + 1;
        }
      }
      v5 = 0;
      if ( v8 == v3 )
      {
        *a3 = v8;
        return 0;
      }
    }
  }
  *a3 = 0;
  return 0;
}
