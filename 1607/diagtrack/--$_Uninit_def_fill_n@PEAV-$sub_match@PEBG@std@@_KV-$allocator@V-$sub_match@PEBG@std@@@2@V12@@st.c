/*
 * XREFs of ??$_Uninit_def_fill_n@PEAV?$sub_match@PEBG@std@@_KV?$allocator@V?$sub_match@PEBG@std@@@2@V12@@std@@YAXPEAV?$sub_match@PEBG@0@_KAEAU?$_Wrap_alloc@V?$allocator@V?$sub_match@PEBG@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180116830
 * Callers:
 *     ?resize@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@QEAAX_K@Z @ 0x18011F1D0 (-resize@-$vector@V-$sub_match@PEBG@std@@V-$allocator@V-$sub_match@PEBG@std@@@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_def_fill_n<std::sub_match<unsigned short const *> *,unsigned __int64,std::allocator<std::sub_match<unsigned short const *>>,std::sub_match<unsigned short const *>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  try
  {
    for ( result = 0LL; a2; --a2 )
    {
      if ( a1 )
      {
        *(_QWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_BYTE *)(a1 + 16) = 0;
      }
      a1 += 24LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
