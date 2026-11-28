/*
 * XREFs of ??_GCTimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015DB00
 * Callers:
 *     <none>
 * Callees:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800408E0 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CTimeTriggerInst *__fastcall Microsoft::Diagnostics::CTimeTriggerInst::`scalar deleting destructor'(
        Microsoft::Diagnostics::CTimeTriggerInst *this,
        char a2)
{
  *((_QWORD *)this + 57) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 464);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
