/*
 * XREFs of _Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger_::_1_::catch$0 @ 0x1800C352D
 * Callers:
 *     <none>
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger_::_1_::catch_0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 104) + 28LL) == -2017128423 )
  {
    v2 = *(_QWORD *)(a2 + 80);
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 56) + 32LL))(*(_QWORD *)(v2 + 56));
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      v3,
      v2,
      0x17u,
      0x384u,
      87,
      3,
      (__int64)L"Scenario has an invalid filter.");
  }
  return &loc_1800C34AC;
}
