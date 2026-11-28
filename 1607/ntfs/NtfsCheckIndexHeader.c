/*
 * XREFs of NtfsCheckIndexHeader @ 0x1C009C40C
 * Callers:
 *     NtfsCheckIndexBuffer @ 0x1C009C350 (NtfsCheckIndexBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckIndexHeader(unsigned int *a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // r9
  unsigned int v4; // esi
  char v5; // r14
  __int64 v7; // rcx
  unsigned int v8; // eax
  char *v9; // rdx
  char *v10; // rbp
  __int64 v11; // rcx
  char *v12; // r9
  __int64 v13; // rcx
  int v14; // ebx
  __int16 v15; // cx
  unsigned int v16; // eax

  v3 = *a1;
  v4 = 16;
  v5 = a1[3] & 1;
  if ( v5 )
    v4 = 24;
  if ( v3 == ((v3 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
    && (unsigned int)v3 >= 0x10
    && (v7 = a1[1], (unsigned int)v3 <= (unsigned int)v7)
    && (int)v7 - (int)v3 >= v4
    && (v8 = a1[2], (unsigned int)v7 <= v8)
    && v8 <= a2 )
  {
    v9 = (char *)a1 + v3;
    v10 = (char *)a1 + v7;
    v11 = *(unsigned __int16 *)((char *)a1 + v3 + 8);
    v12 = (char *)a1 + v3 + v11;
    if ( v11 == ((v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      LOWORD(v13) = *((_WORD *)v9 + 4);
      do
      {
        v14 = (unsigned __int16)v13;
        if ( (unsigned __int16)v13 < v4 )
          break;
        if ( v12 < v9 )
          break;
        if ( v12 > v10 )
          break;
        v15 = *((_WORD *)v9 + 6);
        if ( v15 < 0 )
          break;
        if ( (v15 & 2) == 0 )
        {
          if ( (int)v10 - (int)v12 < v4 )
            break;
          v16 = *((unsigned __int16 *)v9 + 5);
          if ( v16 > v14 - v4 || !(_WORD)v16 )
            break;
        }
        if ( (v15 & 1) != (v5 != 0) )
          break;
        if ( (v15 & 2) != 0 )
          return 1;
        v9 = v12;
        v13 = *((unsigned __int16 *)v12 + 4);
        v12 += v13;
      }
      while ( v13 == ((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
    }
    if ( a3 )
      *a3 = (_DWORD)v9 - (_DWORD)a1;
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  return 0;
}
