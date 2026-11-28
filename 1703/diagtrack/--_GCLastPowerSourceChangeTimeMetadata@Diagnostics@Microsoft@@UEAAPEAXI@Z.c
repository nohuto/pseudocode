/*
 * XREFs of ??_GCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180107440
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *__fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *this,
        char a2)
{
  std::wstring::_Tidy_deallocate_only((__int64)this + 24);
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
