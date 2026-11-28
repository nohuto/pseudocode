/*
 * XREFs of NtfsFileCompareValues @ 0x1C00EA1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFileCompareValues(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5, char a6)
{
  unsigned __int16 *v6; // r13
  unsigned __int16 v7; // r15
  unsigned __int16 v8; // r12
  unsigned int v9; // ebp
  const UCHAR *const *v10; // r8
  __int64 v11; // r14
  unsigned int v12; // ebp
  unsigned __int16 *v13; // r10
  __int64 v14; // rdi
  unsigned __int16 v15; // r9
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // cx

  v6 = (unsigned __int16 *)(a3 + 66);
  v7 = 2 * *(unsigned __int8 *)(a3 + 64);
  v8 = 2 * *(unsigned __int8 *)(a4 + 80);
  v9 = v7;
  if ( v7 >= v8 )
    v9 = v8;
  v10 = FsRtlLegalAnsiCharacterArray;
  v11 = 0LL;
  v12 = v9 >> 1;
  if ( v12 )
  {
    v13 = v6;
    v14 = a4 + 82 - (_QWORD)v6;
    do
    {
      v15 = *(unsigned __int16 *)((char *)v13 + v14);
      v16 = *v13;
      if ( a6 )
      {
        if ( v15 < a2 )
          v15 = *(_WORD *)(a1 + 2LL * v15);
        if ( v16 < a2 )
          v16 = *(_WORD *)(a1 + 2LL * v16);
      }
      if ( v16 < 0x40u )
      {
        if ( ((*v10)[v16] & 8) != 0 )
          return a5;
        v10 = FsRtlLegalAnsiCharacterArray;
      }
      if ( v16 > v15 )
        return 1LL;
      if ( v16 < v15 )
        return 0xFFFFFFFFLL;
      v11 = (unsigned int)(v11 + 1);
      ++v13;
    }
    while ( (unsigned int)v11 < v12 );
  }
  if ( v7 < v8 )
    return 0xFFFFFFFFLL;
  if ( v7 <= v8 )
    return 0LL;
  v17 = v6[v11];
  if ( v17 < 0x40u && ((*v10)[v17] & 8) != 0 )
    return a5;
  else
    return 1LL;
}
