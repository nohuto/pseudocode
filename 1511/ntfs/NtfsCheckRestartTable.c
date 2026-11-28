/*
 * XREFs of NtfsCheckRestartTable @ 0x1C0188ABC
 * Callers:
 *     ReadRestartTable @ 0x1C01B4C28 (ReadRestartTable.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckRestartTable(__int16 *a1, unsigned int a2, _DWORD *a3)
{
  unsigned __int16 v3; // bx
  unsigned __int64 v6; // rcx
  unsigned int v7; // r8d
  unsigned int v8; // r11d
  unsigned int v9; // eax
  __int16 v10; // si
  unsigned int v11; // ecx
  unsigned int v12; // edi
  unsigned int v13; // ebp
  __int64 v14; // rcx
  unsigned int *v15; // rcx

  v3 = *a1;
  if ( !*a1
    || v3 > a2
    || (unsigned __int64)v3 + 24 > a2
    || (v6 = (unsigned __int16)a1[1], ((unsigned __int64)a2 - 24) / v3 < v6)
    || (unsigned __int16)a1[2] > (unsigned __int16)v6 )
  {
    *a3 = 60;
    return 0;
  }
  v7 = *((_DWORD *)a1 + 4);
  v8 = v6;
  v9 = v3 * (_DWORD)v6 + 24;
  v10 = a1[3] & 1;
  if ( v10 )
  {
    if ( v7 > (unsigned int)v6 || *((_DWORD *)a1 + 5) > (unsigned int)v6 )
    {
      *a3 = 61;
      return 0;
    }
  }
  else if ( v7 > v9 || (v11 = *((_DWORD *)a1 + 5), v11 > v9) || v7 - 1 <= 0x16 || v11 - 1 <= 0x16 )
  {
    *a3 = 62;
    return 0;
  }
  v12 = 0;
  if ( !v8 )
    goto LABEL_30;
  v13 = 0;
  do
  {
    v14 = *(unsigned int *)((char *)a1 + v13 + 24);
    if ( (unsigned int)(v14 - 1) <= 0xFFFFFFFD )
    {
      if ( v10 )
      {
        if ( (unsigned int)v14 > v8 )
        {
          *a3 = 63;
          return 0;
        }
      }
      else if ( (unsigned int)v14 < 0x18 || (v14 - 24) % (unsigned __int64)v3 )
      {
        *a3 = 64;
        return 0;
      }
    }
    ++v12;
    v13 += v3;
  }
  while ( v12 < v8 );
  while ( 1 )
  {
LABEL_30:
    if ( !v7 )
      return 1;
    if ( v7 == -1 )
      break;
    if ( v10 )
      v15 = (unsigned int *)((char *)a1 + v3 * (v7 - 1) + 24);
    else
      v15 = (unsigned int *)((char *)a1 + v7);
    v7 = *v15;
  }
  *a3 = 65;
  return 0;
}
