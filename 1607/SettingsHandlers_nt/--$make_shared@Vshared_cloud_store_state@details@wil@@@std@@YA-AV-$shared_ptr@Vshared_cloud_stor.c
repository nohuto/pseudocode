/*
 * XREFs of ??$make_shared@Vshared_cloud_store_state@details@wil@@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@XZ @ 0x18025F484
 * Callers:
 *     ??0cloud_store@wil@@QEAA@XZ @ 0x180265E30 (--0cloud_store@wil@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ??0?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QEAA@XZ @ 0x180263840 (--0-$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x180273D90 (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<wil::details::shared_cloud_store_state>(_QWORD *a1)
{
  char *v2; // rax

  v2 = (char *)operator new(0x30uLL);
  if ( v2 )
    v2 = (char *)std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Ref_count_obj<wil::details::shared_cloud_store_state>(v2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHandWritingData>::_Reset0(a1, v2 + 16, v2);
  return a1;
}
