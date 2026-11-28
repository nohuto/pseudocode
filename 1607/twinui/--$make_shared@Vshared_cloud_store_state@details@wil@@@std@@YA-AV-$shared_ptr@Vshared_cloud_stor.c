/*
 * XREFs of ??$make_shared@Vshared_cloud_store_state@details@wil@@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@XZ @ 0x1803BB630
 * Callers:
 *     ??0cloud_store@wil@@QEAA@XZ @ 0x1803C0450 (--0cloud_store@wil@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180276C94 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QEAA@XZ @ 0x1803BE358 (--0-$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<wil::details::shared_cloud_store_state>(_QWORD *a1)
{
  void *v2; // rax

  v2 = operator new(0x30uLL);
  if ( v2 )
    v2 = (void *)std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Ref_count_obj<wil::details::shared_cloud_store_state>(v2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, (__int64)v2 + 16, (__int64)v2);
  return a1;
}
