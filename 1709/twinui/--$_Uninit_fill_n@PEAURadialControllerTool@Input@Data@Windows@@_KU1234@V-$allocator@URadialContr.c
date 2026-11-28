/*
 * XREFs of ??$_Uninit_fill_n@PEAURadialControllerTool@Input@Data@Windows@@_KU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@_KPEBU1234@AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180297D98
 * Callers:
 *     ?_Ufill@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAPEAURadialControllerTool@Input@Data@Windows@@PEAU3456@_KPEBU3456@@Z @ 0x1802A28BC (-_Ufill@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 * Callees:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1802993FC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Uninit_fill_n<Windows::Data::Input::RadialControllerTool *,unsigned __int64,Windows::Data::Input::RadialControllerTool,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        Windows::Data::Input::RadialControllerTool *_First,
        unsigned __int64 _Count,
        const Windows::Data::Input::RadialControllerTool *_Pval,
        std::_Wrap_alloc<std::allocator<Windows::Data::Input::RadialControllerTool> > *a4,
        Windows::Data::Input::RadialControllerTool *_Count_0,
        std::_Nonscalar_ptr_iterator_tag _Pval_0)
{
  Windows::Data::Input::RadialControllerTool *v8; // rbx
  Windows::Data::Input::RadialControllerTool *i; // rbx
  Windows::Data::Input::RadialControllerTool *v10; // [rsp+50h] [rbp+8h]

  v10 = _First;
  v8 = _First;
  try
  {
    while ( _Count )
    {
      if ( v8 )
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(v8, _Pval);
      --_Count;
      v10 = ++v8;
    }
  }
  catch ( ... )
  {
    for ( i = _First; i != v10; ++i )
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
    throw;
  }
}
