/*
 * XREFs of WfpSliceIncrement @ 0x1C015798C
 * Callers:
 *     WfpHistogramInboundIncrement @ 0x1C013DA38 (WfpHistogramInboundIncrement.c)
 * Callees:
 *     WfpSliceDeleteOldest @ 0x1C00C1B84 (WfpSliceDeleteOldest.c)
 */

void __fastcall WfpSliceIncrement(__int64 a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v5; // r11d
  __int64 v6; // r10
  int v7; // edx
  unsigned __int64 v8; // rbx
  int v9; // ecx
  __int64 v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rax

  v4 = a3;
  v5 = a2;
  v6 = a1;
  while ( 1 )
  {
    v7 = *(_DWORD *)(v6 + 8);
    if ( !v7 )
      break;
    if ( *(_QWORD *)v6 == a4 )
      goto LABEL_18;
    if ( a4 - *(_QWORD *)v6 == v4 )
    {
      if ( v7 == v5 )
        WfpSliceDeleteOldest(v6, v5);
      ++*(_DWORD *)(v6 + 12);
      ++*(_DWORD *)(v6 + 8);
      v12 = *(_DWORD *)(v6 + 12);
      *(_QWORD *)v6 = a4;
      if ( v12 >= v5 )
        *(_DWORD *)(v6 + 12) = v12 - v5;
LABEL_18:
      v13 = *(unsigned int *)(v6 + 12);
      ++*(_QWORD *)(v6 + 16);
      ++*(_DWORD *)(v6 + 4 * v13 + 24);
      return;
    }
    v8 = a4 - (unsigned int)v4 * (v5 - 1);
    do
    {
      if ( *(_QWORD *)v6 - (unsigned __int64)(unsigned int)(v4 * (*(_DWORD *)(v6 + 8) - 1)) >= v8 )
        break;
      WfpSliceDeleteOldest(v6, v5);
    }
    while ( *(_DWORD *)(v6 + 8) );
    if ( *(_DWORD *)(v6 + 8) )
    {
      while ( 1 )
      {
        v9 = *(_DWORD *)(v6 + 8);
        if ( v9 == v5 )
          break;
        v10 = *(_QWORD *)v6;
        if ( *(_QWORD *)v6 >= a4 )
          break;
        ++*(_DWORD *)(v6 + 12);
        *(_QWORD *)v6 = v4 + v10;
        *(_DWORD *)(v6 + 8) = v9 + 1;
        v11 = *(_DWORD *)(v6 + 12);
        if ( v11 >= v5 )
          *(_DWORD *)(v6 + 12) = v11 - v5;
        *(_DWORD *)(v6 + 4LL * *(unsigned int *)(v6 + 12) + 24) = 0;
      }
    }
  }
  ++*(_DWORD *)(v6 + 8);
  *(_DWORD *)(v6 + 12) = 0;
  *(_QWORD *)v6 = a4;
  *(_QWORD *)(v6 + 16) = 1LL;
  *(_DWORD *)(v6 + 24) = 1;
}
