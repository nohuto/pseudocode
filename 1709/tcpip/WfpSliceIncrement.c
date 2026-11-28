/*
 * XREFs of WfpSliceIncrement @ 0x1C006ADE4
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C006DEA8 (IppInspectLocalDatagramsIn.c)
 *     WfpHistogramInboundIncrement @ 0x1C01448C0 (WfpHistogramInboundIncrement.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpSliceIncrement(unsigned __int64 *a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  int v5; // r11d
  int v6; // r11d
  unsigned int v7; // ecx
  __int64 v8; // rax
  int v10; // ecx
  unsigned __int64 v11; // rax
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rax

  while ( 1 )
  {
    v5 = *((_DWORD *)a1 + 2);
    if ( !v5 )
    {
      *((_DWORD *)a1 + 3) = 0;
      *a1 = a4;
      *((_DWORD *)a1 + 2) = 1;
      a1[2] = 1LL;
      *((_DWORD *)a1 + 6) = 1;
      return;
    }
    if ( *a1 == a4 )
      break;
    if ( a4 - *a1 == a3 )
    {
      if ( v5 == a2 )
      {
        v15 = *((_DWORD *)a1 + 3) - v5 + a2 + 1;
        v16 = (unsigned int)(*((_DWORD *)a1 + 3) - v5 + 1);
        if ( v15 < a2 )
          v16 = v15;
        a1[2] -= *((unsigned int *)a1 + v16 + 6);
        *((_DWORD *)a1 + (unsigned int)v16 + 6) = 0;
        --*((_DWORD *)a1 + 2);
      }
      ++*((_DWORD *)a1 + 3);
      ++*((_DWORD *)a1 + 2);
      v13 = *((_DWORD *)a1 + 3);
      *a1 = a4;
      if ( v13 >= a2 )
        *((_DWORD *)a1 + 3) = v13 - a2;
      break;
    }
    do
    {
      v6 = *((_DWORD *)a1 + 2);
      if ( *a1 - a3 * (v6 - 1) >= a4 - a3 * (a2 - 1) )
        break;
      v7 = *((_DWORD *)a1 + 3) - v6 + a2 + 1;
      v8 = (unsigned int)(*((_DWORD *)a1 + 3) - v6 + 1);
      if ( v7 < a2 )
        v8 = v7;
      a1[2] -= *((unsigned int *)a1 + v8 + 6);
      *((_DWORD *)a1 + (unsigned int)v8 + 6) = 0;
    }
    while ( (*((_DWORD *)a1 + 2))-- != 1 );
    if ( *((_DWORD *)a1 + 2) )
    {
      while ( 1 )
      {
        v10 = *((_DWORD *)a1 + 2);
        if ( v10 == a2 )
          break;
        v11 = *a1;
        if ( *a1 >= a4 )
          break;
        ++*((_DWORD *)a1 + 3);
        *a1 = a3 + v11;
        *((_DWORD *)a1 + 2) = v10 + 1;
        v12 = *((_DWORD *)a1 + 3);
        if ( v12 >= a2 )
          *((_DWORD *)a1 + 3) = v12 - a2;
        *((_DWORD *)a1 + *((unsigned int *)a1 + 3) + 6) = 0;
      }
    }
  }
  v14 = *((unsigned int *)a1 + 3);
  ++a1[2];
  ++*((_DWORD *)a1 + v14 + 6);
}
