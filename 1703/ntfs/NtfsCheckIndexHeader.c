/*
 * XREFs of NtfsCheckIndexHeader @ 0x1C019E030
 * Callers:
 *     NtfsCheckIndexBuffer @ 0x1C019DFB4 (NtfsCheckIndexBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckIndexHeader(unsigned int *a1, unsigned int a2, _DWORD *a3)
{
  __int64 v4; // r8
  char v5; // r14
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned __int16 *v10; // r8
  unsigned __int16 *v11; // rbp
  __int64 v12; // rcx
  unsigned __int16 *v13; // r10
  __int64 v14; // rcx
  int v15; // edi
  unsigned __int16 v16; // cx
  unsigned int v17; // eax

  v4 = *a1;
  v5 = a1[3] & 1;
  v7 = v5 != 0 ? 24 : 16;
  if ( v4 == ((v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
    && (unsigned int)v4 >= 0x10
    && (v8 = a1[1], (unsigned int)v4 <= (unsigned int)v8)
    && (int)v8 - (int)v4 >= v7
    && (v9 = a1[2], (unsigned int)v8 <= v9)
    && v9 <= a2 )
  {
    v10 = (unsigned __int16 *)((char *)a1 + v4);
    v11 = (unsigned __int16 *)((char *)a1 + v8);
    v12 = v10[4];
    v13 = (unsigned __int16 *)((char *)v10 + v12);
    if ( v12 == ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      LOWORD(v14) = v10[4];
      do
      {
        v15 = (unsigned __int16)v14;
        if ( (unsigned __int16)v14 < v7 )
          break;
        if ( v13 < v10 )
          break;
        if ( v13 > v11 )
          break;
        v16 = v10[6];
        if ( (v16 & 2) == 0 )
        {
          if ( (int)v11 - (int)v13 < v7 )
            break;
          v17 = v10[5];
          if ( v17 > v15 - v7 || !(_WORD)v17 )
            break;
        }
        if ( (v16 & 1) != (v5 != 0) )
          break;
        if ( (v16 & 2) != 0 )
          return 1;
        v10 = v13;
        v14 = v13[4];
        v13 = (unsigned __int16 *)((char *)v13 + v14);
      }
      while ( v14 == ((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
    }
    if ( a3 )
      *a3 = (_DWORD)v10 - (_DWORD)a1;
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  return 0;
}
