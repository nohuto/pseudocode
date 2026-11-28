/*
 * XREFs of ?push_back@?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@QEAAXAEBUDisplayResolutionEntry@@@Z @ 0x1800C761C
 * Callers:
 *     _lambda_8561707453105dbfd8f6ddbc32240a9b_::operator() @ 0x1800BB1E4 (_lambda_8561707453105dbfd8f6ddbc32240a9b_--operator().c)
 * Callees:
 *     ?_Reserve@?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@IEAAX_K@Z @ 0x1800C613C (-_Reserve@-$vector@UDisplayResolutionEntry@@V-$allocator@UDisplayResolutionEntry@@@std@@@std@@IE.c)
 */

unsigned __int64 __fastcall std::vector<DisplayResolutionEntry>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      result = std::vector<DisplayResolutionEntry>::_Reserve(a1);
    v9 = a1[1];
    if ( v9 )
    {
      *(_QWORD *)v9 = *(_QWORD *)a2;
      result = *(unsigned int *)(a2 + 8);
      *(_DWORD *)(v9 + 8) = result;
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 12;
    if ( v4 == a1[2] )
      result = std::vector<DisplayResolutionEntry>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      v8 = *a1;
      *(_QWORD *)v7 = *(_QWORD *)(*a1 + 12 * v6);
      result = *(unsigned int *)(v8 + 12 * v6 + 8);
      *(_DWORD *)(v7 + 8) = result;
    }
  }
  a1[1] += 12LL;
  return result;
}
