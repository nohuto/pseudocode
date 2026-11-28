/*
 * XREFs of NtfsCheckRestartTable @ 0x1C017E664
 * Callers:
 *     ReadRestartTable @ 0x1C01B29D8 (ReadRestartTable.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckRestartTable(__int16 *a1, unsigned int a2, _DWORD *a3)
{
  unsigned __int16 v3; // di
  unsigned int v4; // r14d
  unsigned __int16 v7; // r8
  unsigned __int16 v8; // r11
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  unsigned int v11; // r11d
  __int16 v12; // r15
  unsigned int v13; // ecx
  unsigned int i; // ebp
  __int64 v15; // rcx
  char result; // al
  unsigned int *v17; // rcx

  v3 = *a1;
  v4 = 0;
  if ( !*a1
    || v3 > a2
    || (v7 = a1[1]) == 0
    || (v8 = a1[2]) == 0
    || (unsigned __int64)v3 + 24 > a2
    || ((unsigned __int64)a2 - 24) / v3 < v7
    || v8 > v7 )
  {
    *a3 = 60;
    return 0;
  }
  v9 = v7;
  v10 = *((_DWORD *)a1 + 4);
  v11 = v3 * v9 + 24;
  v12 = a1[3] & 1;
  if ( v12 )
  {
    if ( v10 > v9 || *((_DWORD *)a1 + 5) > v9 )
    {
      *a3 = 61;
      return 0;
    }
  }
  else if ( v10 > v11 || (v13 = *((_DWORD *)a1 + 5), v13 > v11) || v10 - 1 <= 0x16 || v13 - 1 <= 0x16 )
  {
    *a3 = 62;
    return 0;
  }
  for ( i = 0; i < v9; ++i )
  {
    v15 = *(unsigned int *)((char *)a1 + v4 + 24);
    if ( (unsigned int)(v15 - 1) <= 0xFFFFFFFD )
    {
      result = 0;
      if ( v12 )
      {
        if ( (unsigned int)v15 > v9 )
        {
          *a3 = 63;
          return result;
        }
      }
      else if ( (unsigned int)v15 > v11 || (unsigned int)v15 < 0x18 || (v15 - 24) % (unsigned __int64)v3 )
      {
LABEL_30:
        *a3 = 64;
        return 0;
      }
    }
    v4 += v3;
  }
  while ( v10 )
  {
    if ( v10 == -1 )
    {
      *a3 = 65;
      return 0;
    }
    if ( v12 )
    {
      if ( v10 > v9 )
      {
        *a3 = 63;
        return 0;
      }
      v17 = (unsigned int *)((char *)a1 + v3 * (v10 - 1) + 24);
    }
    else
    {
      if ( v10 > v11 || v10 < 0x18 || v3 + v10 > v11 || ((unsigned __int64)v10 - 24) % v3 )
        goto LABEL_30;
      v17 = (unsigned int *)((char *)a1 + v10);
    }
    v10 = *v17;
  }
  return 1;
}
