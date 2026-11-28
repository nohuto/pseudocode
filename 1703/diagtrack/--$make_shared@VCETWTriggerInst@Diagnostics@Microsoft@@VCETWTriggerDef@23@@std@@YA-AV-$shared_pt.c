/*
 * XREFs of ??$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@VCETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@0@$$QEAVCETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800760EC
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x180008C8C (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 *     ??0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCETWTriggerDef@12@@Z @ 0x1800268AC (--0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCETWTriggerDef@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWTriggerInst,Microsoft::Diagnostics::CETWTriggerDef>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::CETWTriggerDef *a2)
{
  _DWORD *v4; // rdi

  v4 = operator new(0x260uLL);
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CETWTriggerInst>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CETWTriggerInst::CETWTriggerInst((Microsoft::Diagnostics::CETWTriggerInst *)(v4 + 4), a2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<std::wstring>::_Reset0(a1, (__int64)(v4 + 4), (__int64)v4);
  return a1;
}
