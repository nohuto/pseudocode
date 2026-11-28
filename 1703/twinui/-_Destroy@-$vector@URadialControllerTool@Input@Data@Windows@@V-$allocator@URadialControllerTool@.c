/*
 * XREFs of ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x1802C9EC0
 * Callers:
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$2 @ 0x1802CB2E3 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_1802CB2E3.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$3 @ 0x1802CB376 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_1802CB376.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1802C477C (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
        std::vector<Windows::Data::Input::RadialControllerTool> *this,
        Windows::Data::Input::RadialControllerTool *_First,
        Windows::Data::Input::RadialControllerTool *_Last)
{
  Windows::Data::Input::RadialControllerTool *v4; // rbx

  if ( _First != _Last )
  {
    v4 = _First;
    do
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v4++);
    while ( v4 != _Last );
  }
}
