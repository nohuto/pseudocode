/*
 * XREFs of _std::_Uninit_fill_n_Windows::Data::Input::RadialControllerTool_____ptr64_unsigned___int64_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__Windows::Data::Input::RadialControllerTool__::_1_::catch$1 @ 0x180210911
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801EAC50 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_fill_n_Windows::Data::Input::RadialControllerTool_____ptr64_unsigned___int64_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__Windows::Data::Input::RadialControllerTool__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx

  for ( i = *(void ***)(a2 + 104); i != *(void ***)(a2 + 80); i += 18 )
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
  throw;
}
