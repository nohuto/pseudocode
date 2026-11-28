/*
 * XREFs of ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x180244D28
 * Callers:
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x18025D6A4 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 * Callees:
 *     ??$_Allocate@D@std@@YAPEAD_KPEAD@Z @ 0x1800A91EC (--$_Allocate@D@std@@YAPEAD_KPEAD@Z.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall boost::detail::shared_count::shared_count(void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // r14
  char *v9; // rcx
  __int64 v11; // [rsp+38h] [rbp-40h]
  __int64 v12; // [rsp+40h] [rbp-38h]

  *a1 = 0LL;
  v8 = *(_QWORD **)(a4 + 16);
  try
  {
    v9 = (char *)std::_Allocate<char>(*(_QWORD *)(a4 + 8) + 64LL);
    *v8 = v9 + 64;
    *a1 = v9;
    if ( v9 )
    {
      v11 = *(_QWORD *)(a4 + 8);
      v12 = *(_QWORD *)(a4 + 16);
      *(_QWORD *)v9 = &boost::detail::sp_counted_base::`vftable';
      *((_DWORD *)v9 + 2) = 1;
      *((_DWORD *)v9 + 3) = 1;
      *(_QWORD *)v9 = &boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::`vftable';
      *((_QWORD *)v9 + 2) = a2;
      *(_OWORD *)(v9 + 24) = *(_OWORD *)a3;
      *((_QWORD *)v9 + 6) = v11;
      *((_QWORD *)v9 + 7) = v12;
    }
  }
  catch ( ... )
  {
    if ( *(_QWORD *)(a3 + 8) )
      *(_QWORD *)(a3 + 8) = 0LL;
    if ( *a1 )
      operator delete(*a1);
    throw;
  }
  if ( *(_QWORD *)(a3 + 8) )
    *(_QWORD *)(a3 + 8) = 0LL;
  return a1;
}
