/*
 * XREFs of ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x18004D1E8
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?RecordEventBodyProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVCAsimovSyntheticEvent@23@PEAVCEventSignatureBuilder@23@_N@Z @ 0x1800C991C (-RecordEventBodyProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCE.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18004CE88 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18004CED8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18007860E (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 */

void __fastcall JsonBuilder::buffer_reserve(void **this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rax
  unsigned int NewCapacity; // ebx

  if ( a2 > 0x3FFFFFFF8LL )
    std::_Xlength_error("requested capacity is too large");
  v3 = (a2 + 3) >> 2;
  if ( *((_DWORD *)this + 3) < (unsigned int)v3 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v3);
    *this = JsonInternal::PodVectorBase::Reallocate(*this, 4LL * NewCapacity);
    *((_DWORD *)this + 3) = NewCapacity;
  }
}
