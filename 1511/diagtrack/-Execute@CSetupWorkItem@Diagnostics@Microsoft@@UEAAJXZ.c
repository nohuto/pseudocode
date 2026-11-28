/*
 * XREFs of ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800CD1B0
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CD270 (-ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSetupWorkItem::Execute(Microsoft::Diagnostics::CSetupWorkItem *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v9; // [rsp+68h] [rbp+10h]

  try
  {
    v2 = Microsoft::Diagnostics::CSetupWorkItem::ExecuteImpl(this);
    v3 = 0x80000000LL;
    if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2017128415 )
    {
      v6 = 3;
      v5 = v2;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (unsigned __int8 *)this + 8,
        (unsigned __int8 *)&GUID_NULL,
        0x14u,
        900,
        v5,
        v6,
        L"Setup for scenario failed.");
    }
    *((_BYTE *)this + 64) = 1;
    result = v2;
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException((wil *)v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      63LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\setupworkitem.cpp",
      (const char *)v9);
    return v9;
  }
  return result;
}
