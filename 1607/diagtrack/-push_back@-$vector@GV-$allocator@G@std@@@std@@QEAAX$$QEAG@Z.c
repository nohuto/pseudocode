/*
 * XREFs of ?push_back@?$vector@GV?$allocator@G@std@@@std@@QEAAX$$QEAG@Z @ 0x18013CF08
 * Callers:
 *     ?AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@1@Z @ 0x18013863C (-AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA-AV-$vector@GV-$allocator@G@std@@@.c)
 * Callees:
 *     ?_Reserve@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x18013CA0C (-_Reserve@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<unsigned short>::push_back(unsigned __int64 *a1, unsigned __int16 *a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  _WORD *v6; // rdx
  _WORD *v7; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<unsigned short>::_Reserve(a1);
    v7 = (_WORD *)a1[1];
    if ( v7 )
    {
      result = *a2;
      *v7 = result;
    }
  }
  else
  {
    v5 = (__int64)((__int64)a2 - *a1) >> 1;
    if ( result == a1[2] )
      result = std::vector<unsigned short>::_Reserve(a1);
    v6 = (_WORD *)a1[1];
    if ( v6 )
    {
      result = *a1;
      *v6 = *(_WORD *)(*a1 + 2 * v5);
    }
  }
  a1[1] += 2LL;
  return result;
}
