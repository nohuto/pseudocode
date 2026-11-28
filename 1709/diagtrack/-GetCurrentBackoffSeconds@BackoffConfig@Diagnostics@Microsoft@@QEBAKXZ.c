/*
 * XREFs of ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005811C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ @ 0x180057F2C (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     pow @ 0x1800069DA (pow.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x180057DF4 (-CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  __int64 result; // rax
  unsigned int v3; // eax
  int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  int v8; // eax

  if ( !*((_DWORD *)this + 224) )
    return 0LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this);
  if ( *((_DWORD *)this + 224) > v3 )
    return 0xFFFFFFFFLL;
  result = *((unsigned int *)this + 225);
  if ( !(_DWORD)result )
  {
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 224);
    v4 = *((_DWORD *)this + 224) - 1;
    v6 = v5;
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 448);
    pow((double)v7, (double)v4);
    v8 = _o_lround();
    return Microsoft::Diagnostics::BackoffConfig::CalculateRandomizedBackoff(this, v6 * v8, v6);
  }
  return result;
}
