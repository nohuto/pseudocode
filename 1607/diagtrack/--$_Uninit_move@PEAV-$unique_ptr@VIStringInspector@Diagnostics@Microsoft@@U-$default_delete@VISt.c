/*
 * XREFs of ??$_Uninit_move@PEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@V12@@std@@YAPEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801168D8
 * Callers:
 *     ?_Reallocate@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18011DFE4 (-_Reallocate@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@V.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Uninit_move<std::unique_ptr<Microsoft::Diagnostics::IStringInspector> *,std::unique_ptr<Microsoft::Diagnostics::IStringInspector> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>,std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        char *a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  char *i; // rbx
  char *v9; // [rsp+50h] [rbp+18h]
  char *v10; // [rsp+58h] [rbp+20h]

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
          v6 = *(_QWORD *)&a3[v5];
          *(_QWORD *)&a3[v5] = 0LL;
          *(_QWORD *)a3 = v6;
        }
        a3 += 8;
        v9 = a3;
        ++v3;
      }
      while ( v3 != v4 );
    }
  }
  catch ( ... )
  {
    for ( i = v10; i != v9; i += 8 )
      std::unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>::~unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>(i);
    throw;
  }
  return a3;
}
