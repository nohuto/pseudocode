/*
 * XREFs of ??$_Construct@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXPEBG0Uforward_iterator_tag@1@@Z @ 0x1801158A8
 * Callers:
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x180117490 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ??$_Uninit_copy@PEBGPEAGU?$_Wrap_alloc@V?$allocator@G@std@@@std@@@std@@YAPEAGPEBG0PEAGAEAU?$_Wrap_alloc@V?$allocator@G@std@@@0@@Z @ 0x1801167B0 (--$_Uninit_copy@PEBGPEAGU-$_Wrap_alloc@V-$allocator@G@std@@@std@@@std@@YAPEAGPEBG0PEAGAEAU-$_Wra.c)
 *     ?_Buy@?$vector@GV?$allocator@G@std@@@std@@IEAA_N_K@Z @ 0x18011AFB8 (-_Buy@-$vector@GV-$allocator@G@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short>::_Construct<unsigned short const *>(__int64 a1, void *a2, __int64 a3)
{
  __int64 result; // rax

  result = std::vector<unsigned short>::_Buy(a1, (a3 - (__int64)a2) >> 1);
  if ( (_BYTE)result )
  {
    try
    {
      result = std::_Uninit_copy<unsigned short const *,unsigned short *,std::_Wrap_alloc<std::allocator<unsigned short>>>(a2);
      *(_QWORD *)(a1 + 8) = result;
    }
    catch ( ... )
    {
      std::vector<unsigned short>::_Tidy(a1);
      throw;
    }
  }
  return result;
}
