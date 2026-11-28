/*
 * XREFs of ??$_Uninit_move@PEAV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAV12@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@V12@@std@@YAPEAV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802C8D68
 * Callers:
 *     ?_Reallocate@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@IEAAX_K@Z @ 0x1802D8E90 (-_Reallocate@-$vector@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V-$allocator.c)
 * Callees:
 *     <none>
 */

LPVOID *__fastcall std::_Uninit_move<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter> *,wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter> *,std::allocator<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>,wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        LPVOID *a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  void *v6; // rax
  LPVOID *i; // rbx
  LPVOID *v9; // [rsp+50h] [rbp+18h]
  LPVOID *v10; // [rsp+58h] [rbp+20h]

  v9 = a3;
  v10 = a3;
  try
  {
    v3 = 0LL;
    v4 = (a2 - a1 + 7) >> 3;
    if ( a1 > a2 )
      v4 = 0LL;
    if ( v4 )
    {
      v5 = a1 - (_QWORD)a3;
      do
      {
        if ( a3 )
        {
          v6 = *(LPVOID *)((char *)a3 + v5);
          *(LPVOID *)((char *)a3 + v5) = 0LL;
          *a3 = v6;
        }
        v9 = ++a3;
        ++v3;
      }
      while ( v3 != v4 );
    }
  }
  catch ( ... )
  {
    for ( i = v10; i != v9; ++i )
    {
      if ( *i )
        CoTaskMemFree(*i);
    }
    throw;
  }
  return a3;
}
