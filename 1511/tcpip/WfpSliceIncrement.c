/*
 * XREFs of WfpSliceIncrement @ 0x1C007AFE4
 * Callers:
 *     WfpHistogramInboundIncrement @ 0x1C007AFA8 (WfpHistogramInboundIncrement.c)
 * Callees:
 *     WfpSliceDeleteOldest @ 0x1C014DB30 (WfpSliceDeleteOldest.c)
 */

void __fastcall WfpSliceIncrement(unsigned __int64 *a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  unsigned int v4; // r11d
  unsigned __int64 *v5; // r10
  int v6; // edx
  __int64 v7; // rax
  int v8; // edx
  __int64 v9; // rcx
  int v11; // ecx
  unsigned __int64 v12; // rax
  unsigned int v13; // eax
  unsigned int v14; // eax

  v4 = a2;
  v5 = a1;
  while ( 1 )
  {
    v6 = *((_DWORD *)v5 + 2);
    if ( !v6 )
      break;
    if ( *v5 == a4 )
      goto LABEL_4;
    if ( a4 - *v5 == a3 )
    {
      if ( v6 == v4 )
        WfpSliceDeleteOldest(v5, v4);
      ++*((_DWORD *)v5 + 3);
      ++*((_DWORD *)v5 + 2);
      v14 = *((_DWORD *)v5 + 3);
      *v5 = a4;
      if ( v14 >= v4 )
        *((_DWORD *)v5 + 3) = v14 - v4;
LABEL_4:
      v7 = *((unsigned int *)v5 + 3);
      ++v5[2];
      ++*((_DWORD *)v5 + v7 + 6);
      return;
    }
    do
    {
      v8 = *((_DWORD *)v5 + 2);
      if ( *v5 - a3 * (v8 - 1) >= a4 - a3 * (v4 - 1) )
        break;
      v9 = *((_DWORD *)v5 + 3) - v8 + v4 + 1;
      if ( (unsigned int)v9 >= v4 )
        v9 = (unsigned int)(*((_DWORD *)v5 + 3) - v8 + 1);
      v5[2] -= *((unsigned int *)v5 + v9 + 6);
      *((_DWORD *)v5 + v9 + 6) = 0;
    }
    while ( (*((_DWORD *)v5 + 2))-- != 1 );
    if ( *((_DWORD *)v5 + 2) )
    {
      while ( 1 )
      {
        v11 = *((_DWORD *)v5 + 2);
        if ( v11 == v4 )
          break;
        v12 = *v5;
        if ( *v5 >= a4 )
          break;
        ++*((_DWORD *)v5 + 3);
        *v5 = a3 + v12;
        *((_DWORD *)v5 + 2) = v11 + 1;
        v13 = *((_DWORD *)v5 + 3);
        if ( v13 >= v4 )
          *((_DWORD *)v5 + 3) = v13 - v4;
        *((_DWORD *)v5 + *((unsigned int *)v5 + 3) + 6) = 0;
      }
    }
  }
  ++*((_DWORD *)v5 + 2);
  *((_DWORD *)v5 + 3) = 0;
  *v5 = a4;
  v5[2] = 1LL;
  *((_DWORD *)v5 + 6) = 1;
}
