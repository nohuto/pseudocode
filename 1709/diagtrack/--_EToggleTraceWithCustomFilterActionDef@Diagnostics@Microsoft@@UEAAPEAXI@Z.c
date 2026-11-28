/*
 * XREFs of ??_EToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019AC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18019EBC8 (-_Tidy@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@std.c)
 */

Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef *__fastcall Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef *this,
        char a2)
{
  std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Tidy((char *)this + 184);
  std::wstring::_Tidy_deallocate((__int64)this + 152);
  std::wstring::_Tidy_deallocate((__int64)this + 120);
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
