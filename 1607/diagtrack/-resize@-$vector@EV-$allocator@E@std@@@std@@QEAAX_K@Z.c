/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180039C7C
 * Callers:
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1K@Z @ 0x1800399F0 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 *     ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800BAEB0 (-ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@std@@@std@@@.c)
 * Callees:
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180039CF8 (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 *     memset @ 0x18005187C (memset.c)
 */

unsigned __int64 __fastcall std::vector<unsigned char>::resize(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  unsigned __int64 result; // rax

  v4 = *a1;
  result = a1[1] - v4;
  if ( result <= a2 )
  {
    if ( result < a2 )
    {
      std::vector<unsigned char>::_Reserve(a1, a2 - result);
      try
      {
        memset((void *)a1[1], 0, a2 - (a1[1] - *a1));
      }
      catch ( ... )
      {
        std::vector<unsigned char>::_Tidy(a1);
        throw;
      }
      result = a2 + *a1 - a1[1];
      a1[1] += result;
    }
  }
  else
  {
    result = v4 + a2;
    a1[1] = v4 + a2;
  }
  return result;
}
