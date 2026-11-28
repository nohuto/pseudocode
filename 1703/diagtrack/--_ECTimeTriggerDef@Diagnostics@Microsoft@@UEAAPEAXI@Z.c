/*
 * XREFs of ??_ECTimeTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015DAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CTimeTriggerDef *__fastcall Microsoft::Diagnostics::CTimeTriggerDef::`vector deleting destructor'(
        Microsoft::Diagnostics::CTimeTriggerDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
