/*
 * XREFs of ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800697CC
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180068920 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x1800697A4 (-AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall wil::details_abi::UsageIndexProperty::UpdateCount(wil::details_abi::UsageIndexProperty *this, int a2)
{
  __int16 *v2; // r8
  char v3; // al
  rsize_t v4; // rdx
  rsize_t v5; // r9
  __int16 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int16 *)((char *)this + 4);
  if ( *((_DWORD *)this + 1) != a2 )
  {
    v3 = *((_BYTE *)this + 2);
    *(_DWORD *)v2 = a2;
    if ( v3 == 1 )
    {
      v5 = 2LL;
      v6 = a2;
      v4 = 2LL;
      v2 = &v6;
    }
    else
    {
      if ( v3 != 2 )
        return;
      v4 = 4LL;
      v5 = 4LL;
    }
    memcpy_s(*((void *const *)this + 2), v4, v2, v5);
  }
}
