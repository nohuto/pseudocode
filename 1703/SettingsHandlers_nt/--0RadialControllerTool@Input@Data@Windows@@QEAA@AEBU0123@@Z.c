/*
 * XREFs of ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801EA658
 * Callers:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@2@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@0@0PEAU1234@AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801E9F84 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@URadialControllerTool@.c)
 *     ??$_Uninit_fill_n@PEAURadialControllerTool@Input@Data@Windows@@_KU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@_KPEBU1234@AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180210894 (--$_Uninit_fill_n@PEAURadialControllerTool@Input@Data@Windows@@_KU1234@V-$allocator@URadialContr.c)
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x18021B5E8 (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 *     ?push_back@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x18021D4C8 (-push_back@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 *     ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x18021DDA4 (-InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSet.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801EA134 (--0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Windows::Data::Input::RadialControllerTool *__fastcall Windows::Data::Input::RadialControllerTool::RadialControllerTool(
        Windows::Data::Input::RadialControllerTool *this,
        const struct Windows::Data::Input::RadialControllerTool *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::wstring((_QWORD *)this + 1);
  std::wstring::wstring((_QWORD *)this + 5);
  Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
    (Windows::Data::Input::RadialControllerTool *)((char *)this + 72),
    (const struct Windows::Data::Input::RadialControllerTool *)((char *)a2 + 72));
  return this;
}
