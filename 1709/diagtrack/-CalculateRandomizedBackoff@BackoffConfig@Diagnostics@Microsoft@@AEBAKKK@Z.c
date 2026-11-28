/*
 * XREFs of ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x180057DF4
 * Callers:
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005811C (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BackoffConfig::CalculateRandomizedBackoff(
        Microsoft::Diagnostics::BackoffConfig *this,
        int a2,
        unsigned int a3)
{
  __int64 v5; // r8
  int v6; // eax
  double v7; // xmm3_8
  unsigned int v8; // eax
  unsigned int v9; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 672);
  v7 = ((double)v6 + 100.0) / 100.0 * (double)a2;
  v8 = (int)((100.0 - (double)v6) / 100.0 * (double)a2);
  v9 = (int)v7;
  if ( v8 <= a3 )
    v8 = a3;
  if ( v9 <= a3 )
    v9 = a3;
  if ( v8 > v9 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x47,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\BackoffConfig.h",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  return Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(v8, v9, v5);
}
