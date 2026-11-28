/*
 * XREFs of ??$make_shared@JJ@std@@YA?AV?$shared_ptr@J@0@$$QEAJ@Z @ 0x1800AA790
 * Callers:
 *     ?EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800ABC4C (-EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18009B658 (-_Reset0@-$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@.c)
 */

_QWORD *__fastcall std::make_shared<long,long>(_QWORD *a1, _DWORD *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rdx

  v4 = operator new(0x18uLL);
  v4[2] = 1;
  v5 = v4 + 4;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<long>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    *v5 = *a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::CTransition>::_Reset0(a1, (__int64)v5, (__int64)v4);
  return a1;
}
