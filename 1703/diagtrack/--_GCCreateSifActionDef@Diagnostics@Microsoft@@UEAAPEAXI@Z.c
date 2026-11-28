/*
 * XREFs of ??_GCCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18018FC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CCreateSifActionDef *__fastcall Microsoft::Diagnostics::CCreateSifActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::CCreateSifActionDef *this,
        char a2)
{
  std::string::_Tidy_deallocate_only((__int64)this + 72);
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 32);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
