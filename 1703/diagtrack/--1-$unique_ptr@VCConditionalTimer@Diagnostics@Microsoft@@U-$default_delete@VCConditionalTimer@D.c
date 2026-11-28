/*
 * XREFs of ??1?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CBAB0
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer_::_1_::dtor$1 @ 0x18008A073 (_Microsoft--Diagnostics--CSystemStateManager--RegisterConditionalTimer_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::~unique_ptr<Microsoft::Diagnostics::CConditionalTimer>(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  void *v2; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = (void *)v1[10];
    if ( v2 )
      operator delete(v2);
    std::wstring::_Tidy_deallocate_only((__int64)(v1 + 1));
    operator delete(v1);
  }
}
