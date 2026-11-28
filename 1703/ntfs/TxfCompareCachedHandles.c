/*
 * XREFs of TxfCompareCachedHandles @ 0x1C01EE850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareCachedHandles(_RTL_AVL_TABLE *a1, char *a2, char *a3)
{
  unsigned int v4; // ecx
  unsigned int v5; // ebx
  char *v6; // rsi
  char *v7; // rdi
  unsigned int v8; // ebx
  unsigned int v9; // eax

  if ( *(_QWORD *)a2 > *(_QWORD *)a3 )
    return 1LL;
  if ( *(_QWORD *)a2 < *(_QWORD *)a3 )
    return 0LL;
  v4 = *((unsigned __int16 *)a3 + 13);
  v5 = *((unsigned __int16 *)a2 + 13);
  if ( !((unsigned __int16)v5 | (unsigned __int16)v4) )
    return 2LL;
  if ( v5 > v4 )
    return 1LL;
  if ( v5 < v4 )
    return 0LL;
  v6 = a2 + 28;
  if ( a2[24] < 0 )
    v6 = (char *)*((_QWORD *)a2 + 4);
  v7 = a3 + 28;
  if ( a3[24] < 0 )
    v7 = (char *)*((_QWORD *)a3 + 4);
  v8 = 2 * v5;
  v9 = RtlCompareMemory(v6, v7, v8);
  if ( v9 == v8 )
    return 2LL;
  else
    return *(_WORD *)&v6[2 * ((unsigned __int64)v9 >> 1)] > *(_WORD *)&v7[2 * ((unsigned __int64)v9 >> 1)];
}
