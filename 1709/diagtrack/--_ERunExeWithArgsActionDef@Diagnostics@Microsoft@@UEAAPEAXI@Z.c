/*
 * XREFs of ??_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A3F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::RunExeWithArgsActionDef *__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)this + 112);
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
