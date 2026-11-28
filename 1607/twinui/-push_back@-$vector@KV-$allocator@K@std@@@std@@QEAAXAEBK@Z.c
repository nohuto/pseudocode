/*
 * XREFs of ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x18018B30C
 * Callers:
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18010F048 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18010F238 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x18018B298 (-_Reserve@-$vector@KV-$allocator@K@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<unsigned long>::push_back(unsigned __int64 *a1, unsigned int *a2)
{
  unsigned __int64 result; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rdi
  _DWORD *v7; // rdx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<unsigned long>::_Reserve(a1);
    v5 = (_DWORD *)a1[1];
    if ( v5 )
    {
      result = *a2;
      *v5 = result;
    }
  }
  else
  {
    v6 = (__int64)((__int64)a2 - *a1) >> 2;
    if ( result == a1[2] )
      result = std::vector<unsigned long>::_Reserve(a1);
    v7 = (_DWORD *)a1[1];
    if ( v7 )
    {
      result = *a1;
      *v7 = *(_DWORD *)(*a1 + 4 * v6);
    }
  }
  a1[1] += 4LL;
  return result;
}
