/*
 * XREFs of ??$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z @ 0x18005D178
 * Callers:
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18005D9B0 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::wnf_publish<unsigned long>(__int64 a1, const void *a2)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  result = RtlPublishWnfStateData(WNF_TEL_DAILY_UPLOAD_QUOTA, 0LL, a2, 4u, 0LL) | 0x10000000u;
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      5282LL,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)result);
    __debugbreak();
  }
  return result;
}
