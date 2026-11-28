/*
 * XREFs of ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x180127084
 * Callers:
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x180131C4C (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ??$_Buynode@AEBVCbsLanguageFeature@@@?$_Tree_buy@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@1@AEBVCbsLanguageFeature@@@Z @ 0x18013322C (--$_Buynode@AEBVCbsLanguageFeature@@@-$_Tree_buy@VCbsLanguageFeature@@V-$allocator@VCbsLanguageF.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B95AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CbsLanguageFeature *__fastcall CbsLanguageFeature::CbsLanguageFeature(
        CbsLanguageFeature *this,
        const struct CbsLanguageFeature *a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)a2;
  *(_QWORD *)this = *(_QWORD *)a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  std::wstring::wstring((__int64)this + 8, (__int64)a2 + 8);
  *((_DWORD *)this + 10) = *((_DWORD *)a2 + 10);
  return this;
}
