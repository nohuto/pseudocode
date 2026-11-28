/*
 * XREFs of ??1ExclusiveLock@@QEAA@XZ @ 0x1800CC250
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats_::_1_::dtor$0 @ 0x180091398 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProviderStats_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$0 @ 0x1800913BF (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath_::_1_::dtor$0 @ 0x18016AC43 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--AdviseProviderPath_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ExclusiveLock::~ExclusiveLock(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
