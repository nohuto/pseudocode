/*
 * XREFs of WfpSliceIncrement @ 0x1C000575C
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C00048CC (IppInspectLocalDatagramsIn.c)
 *     WfpHistogramInboundIncrement @ 0x1C00BD94C (WfpHistogramInboundIncrement.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpSliceIncrement(unsigned __int64 *a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  int v6; // edx
  int v7; // ecx
  unsigned int v8; // edx
  __int64 v9; // rax
  int v11; // ecx
  unsigned __int64 v12; // rax
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rax

  while ( 1 )
  {
    v6 = *((_DWORD *)a1 + 2);
    if ( !v6 )
    {
      ++*((_DWORD *)a1 + 2);
      *((_DWORD *)a1 + 3) = 0;
      *a1 = a4;
      a1[2] = 1LL;
      *((_DWORD *)a1 + 6) = 1;
      return;
    }
    if ( *a1 == a4 )
      break;
    if ( a4 - *a1 == a3 )
    {
      if ( v6 == a2 )
      {
        v16 = *((_DWORD *)a1 + 3) - v6 + a2 + 1;
        v17 = (unsigned int)(*((_DWORD *)a1 + 3) - v6 + 1);
        if ( v16 < a2 )
          v17 = v16;
        a1[2] -= *((unsigned int *)a1 + v17 + 6);
        *((_DWORD *)a1 + (unsigned int)v17 + 6) = 0;
        --*((_DWORD *)a1 + 2);
      }
      ++*((_DWORD *)a1 + 3);
      ++*((_DWORD *)a1 + 2);
      v14 = *((_DWORD *)a1 + 3);
      *a1 = a4;
      if ( v14 >= a2 )
        *((_DWORD *)a1 + 3) = v14 - a2;
      break;
    }
    do
    {
      if ( *a1 - a3 * (*((_DWORD *)a1 + 2) - 1) >= a4 - a3 * (a2 - 1) )
        break;
      v7 = *((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 2);
      v8 = v7 + a2 + 1;
      v9 = (unsigned int)(v7 + 1);
      if ( v8 < a2 )
        v9 = v8;
      a1[2] -= *((unsigned int *)a1 + v9 + 6);
      *((_DWORD *)a1 + (unsigned int)v9 + 6) = 0;
    }
    while ( (*((_DWORD *)a1 + 2))-- != 1 );
    if ( *((_DWORD *)a1 + 2) )
    {
      while ( 1 )
      {
        v11 = *((_DWORD *)a1 + 2);
        if ( v11 == a2 )
          break;
        v12 = *a1;
        if ( *a1 >= a4 )
          break;
        ++*((_DWORD *)a1 + 3);
        *a1 = a3 + v12;
        *((_DWORD *)a1 + 2) = v11 + 1;
        v13 = *((_DWORD *)a1 + 3);
        if ( v13 >= a2 )
          *((_DWORD *)a1 + 3) = v13 - a2;
        *((_DWORD *)a1 + *((unsigned int *)a1 + 3) + 6) = 0;
      }
    }
  }
  v15 = *((unsigned int *)a1 + 3);
  ++a1[2];
  ++*((_DWORD *)a1 + v15 + 6);
}
