/*
 * XREFs of ??0CFlightsInfo@@QEAA@XZ @ 0x180005FEC
 * Callers:
 *     ??$MakeAndInitialize@VCFlightsInfo@@UIFlightsInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIFlightsInfo@@@Z @ 0x1800048A0 (--$MakeAndInitialize@VCFlightsInfo@@UIFlightsInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIFlightsInf.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

CFlightsInfo *__fastcall CFlightsInfo::CFlightsInfo(CFlightsInfo *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CFlightsInfo *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFlightsInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CFlightsInfo::`vftable';
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  return result;
}
