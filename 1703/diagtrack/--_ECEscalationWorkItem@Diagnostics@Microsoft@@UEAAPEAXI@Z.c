/*
 * XREFs of ??_ECEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012FE00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011B0FC (--1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CEscalationWorkItem *__fastcall Microsoft::Diagnostics::CEscalationWorkItem::`vector deleting destructor'(
        Microsoft::Diagnostics::CEscalationWorkItem *this,
        char a2)
{
  __int64 v4; // rdx

  std::wstring::_Tidy_deallocate_only((__int64)this + 128);
  Microsoft::Diagnostics::CWorkItem::~CWorkItem(this, v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
