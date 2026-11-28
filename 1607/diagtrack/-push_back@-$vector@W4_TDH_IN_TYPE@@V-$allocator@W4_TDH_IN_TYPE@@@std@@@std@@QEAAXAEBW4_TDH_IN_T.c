/*
 * XREFs of ?push_back@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAXAEBW4_TDH_IN_TYPE@@@Z @ 0x18012A658
 * Callers:
 *     ?ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180129754 (-ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 * Callees:
 *     ?_Reserve@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@IEAAX_K@Z @ 0x18012A5D8 (-_Reserve@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<enum _TDH_IN_TYPE>::push_back(unsigned __int64 *a1, unsigned int *a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<enum _TDH_IN_TYPE>::_Reserve(a1);
    v7 = (_DWORD *)a1[1];
    if ( v7 )
    {
      result = *a2;
      *v7 = result;
    }
  }
  else
  {
    v5 = (__int64)((__int64)a2 - *a1) >> 2;
    if ( result == a1[2] )
      result = std::vector<enum _TDH_IN_TYPE>::_Reserve(a1);
    v6 = (_DWORD *)a1[1];
    if ( v6 )
    {
      result = *a1;
      *v6 = *(_DWORD *)(*a1 + 4 * v5);
    }
  }
  a1[1] += 4LL;
  return result;
}
