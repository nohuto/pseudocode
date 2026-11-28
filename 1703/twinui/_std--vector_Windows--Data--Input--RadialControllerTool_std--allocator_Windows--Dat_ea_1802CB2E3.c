/*
 * XREFs of _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$2 @ 0x1802CB2E3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1802C477C (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x1802C9EC0 (-_Destroy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 */

void __fastcall __noreturn std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch_2(
        std::vector<Windows::Data::Input::RadialControllerTool> *a1,
        __int64 a2)
{
  int v3; // r14d
  Windows::Data::Input::RadialControllerTool *v4; // rbx
  __int64 v5; // rdi
  Windows::Data::Input::RadialControllerTool *v6; // rsi
  Windows::Data::Input::RadialControllerTool *v7; // r15

  v3 = *(_DWORD *)(a2 + 48);
  v4 = *(Windows::Data::Input::RadialControllerTool **)(a2 + 56);
  v5 = *(_QWORD *)(a2 + 64);
  if ( v3 > 1 )
  {
    v6 = *(Windows::Data::Input::RadialControllerTool **)(a2 + 56);
    v7 = &v4[v5];
    if ( v4 != v7 )
    {
      do
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v6++);
      while ( v6 != v7 );
    }
  }
  if ( v3 > 0 )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(a1, &v4[v5], &v4[v5 + *(_QWORD *)(a2 + 72)]);
  operator delete(v4);
  throw;
}
