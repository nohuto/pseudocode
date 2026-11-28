/*
 * XREFs of ??$_Uninit_fill_n@PEAURadialControllerTool@Input@Data@Windows@@_KU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@_KPEBU1234@AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801CF548
 * Callers:
 *     ?_Ufill@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAPEAURadialControllerTool@Input@Data@Windows@@PEAU3456@_KPEBU3456@@Z @ 0x1801D9E84 (-_Ufill@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 * Callees:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801BE400 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Windows::Data::Input::RadialControllerTool *__fastcall std::_Uninit_fill_n<Windows::Data::Input::RadialControllerTool *,unsigned __int64,Windows::Data::Input::RadialControllerTool,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        Windows::Data::Input::RadialControllerTool *this,
        __int64 a2,
        const struct Windows::Data::Input::RadialControllerTool *a3)
{
  Windows::Data::Input::RadialControllerTool *v5; // rbx
  Windows::Data::Input::RadialControllerTool *result; // rax
  void **i; // rbx
  Windows::Data::Input::RadialControllerTool *v8; // [rsp+50h] [rbp+8h]

  v8 = this;
  v5 = this;
  try
  {
    while ( a2 )
    {
      if ( v5 )
        result = Windows::Data::Input::RadialControllerTool::RadialControllerTool(v5, a3);
      --a2;
      v5 = (Windows::Data::Input::RadialControllerTool *)((char *)v5 + 144);
      v8 = v5;
    }
  }
  catch ( ... )
  {
    for ( i = (void **)this; i != (void **)v8; i += 18 )
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
    throw;
  }
  return result;
}
