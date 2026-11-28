/*
 * XREFs of ??_GCServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013ECF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CServiceStatusFilterDef *__fastcall Microsoft::Diagnostics::CServiceStatusFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::CServiceStatusFilterDef *this,
        char a2)
{
  std::wstring::_Tidy_deallocate_only((__int64)this + 40);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
