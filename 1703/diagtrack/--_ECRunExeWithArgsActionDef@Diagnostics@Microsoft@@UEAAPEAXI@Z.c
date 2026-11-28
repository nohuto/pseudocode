/*
 * XREFs of ??_ECRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801807F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CRunExeWithArgsActionDef *__fastcall Microsoft::Diagnostics::CRunExeWithArgsActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::CRunExeWithArgsActionDef *this,
        char a2)
{
  std::wstring::_Tidy_deallocate_only((__int64)this + 104);
  std::wstring::_Tidy_deallocate_only((__int64)this + 72);
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 32);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
