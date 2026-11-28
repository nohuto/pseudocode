/*
 * XREFs of ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801CF74C
 * Callers:
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801D9038 (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 *     ?_Reallocate@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801D9AB4 (-_Reallocate@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18004A0D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x1801D2154 (--0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 */

void **__fastcall std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        _QWORD *a1,
        _QWORD *a2,
        void **a3)
{
  void **v3; // rbx
  _QWORD *v5; // rdi
  void **i; // rbx
  void **v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v5 = a1 + 5;
      do
      {
        if ( v3 )
        {
          *(_DWORD *)v3 = *((_DWORD *)v5 - 10);
          std::wstring::wstring(v3 + 1, v5 - 4);
          std::wstring::wstring(v3 + 5, v5);
          Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(v3 + 9, v5 + 4);
        }
        v3 += 18;
        v8 = v3;
        v5 += 18;
      }
      while ( v5 - 5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 18 )
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
    throw;
  }
  return v3;
}
