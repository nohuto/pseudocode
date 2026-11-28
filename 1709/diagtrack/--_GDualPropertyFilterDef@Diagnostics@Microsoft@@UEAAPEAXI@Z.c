/*
 * XREFs of ??_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FAB10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18019ECA4 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

Microsoft::Diagnostics::DualPropertyFilterDef *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)this + 304);
  std::wstring::_Tidy_deallocate((__int64)this + 264);
  std::vector<ValueTypePair>::_Tidy((char *)this + 240);
  std::wstring::_Tidy_deallocate((__int64)this + 200);
  std::wstring::_Tidy_deallocate((__int64)this + 152);
  std::wstring::_Tidy_deallocate((__int64)this + 112);
  std::vector<ValueTypePair>::_Tidy((char *)this + 88);
  std::wstring::_Tidy_deallocate((__int64)this + 48);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
