/*
 * XREFs of ??$_Copy_impl@PEAGV?$back_insert_iterator@V?$vector@GV?$allocator@G@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@GV?$allocator@G@std@@@std@@@0@PEAG0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F7998
 * Callers:
 *     ?AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@1@Z @ 0x1800F9A98 (-AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA-AV-$vector@GV-$allocator@G@std@@@.c)
 * Callees:
 *     ?_Reserve@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1800FD940 (-_Reserve@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 */

_QWORD *__fastcall std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(
        _QWORD *a1,
        _WORD *a2,
        _WORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // rbx
  _WORD *v6; // rdi
  unsigned __int64 v8; // rax
  __int64 v9; // rsi
  _WORD *v10; // rdx
  _WORD *v11; // rcx
  _QWORD *result; // rax

  v4 = a4;
  v6 = a2;
  if ( a2 != a3 )
  {
    do
    {
      v8 = v4[1];
      if ( (unsigned __int64)v6 >= v8 || *v4 > (unsigned __int64)v6 )
      {
        if ( v8 == v4[2] )
          std::vector<unsigned short>::_Reserve(v4);
        v11 = (_WORD *)v4[1];
        if ( v11 )
          *v11 = *v6;
      }
      else
      {
        v9 = ((__int64)v6 - *v4) >> 1;
        if ( v8 == v4[2] )
          std::vector<unsigned short>::_Reserve(v4);
        v10 = (_WORD *)v4[1];
        if ( v10 )
          *v10 = *(_WORD *)(*v4 + 2 * v9);
      }
      v4[1] += 2LL;
      ++v6;
    }
    while ( v6 != a3 );
    v4 = a4;
  }
  result = a1;
  *a1 = v4;
  return result;
}
