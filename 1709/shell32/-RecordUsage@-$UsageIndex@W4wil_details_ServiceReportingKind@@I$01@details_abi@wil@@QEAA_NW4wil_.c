/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18007BC9C
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800464C0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180044A1C (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800469A0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180047034 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        int a2,
        int a3,
        unsigned int a4)
{
  void *v6; // rdx
  DirectUI **v7; // rsi
  DirectUI *v8; // r14
  DirectUI *v9; // rdi
  DirectUI *v10; // rcx
  void *v12[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  int v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+58h] [rbp-18h] BYREF

  v15 = a2;
  v14 = a3;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v15, 4uLL, &v14, 4uLL, a4) )
    return 1;
  if ( *((_QWORD *)this + 3) )
  {
    if ( *((_BYTE *)this + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 24), 0x28uLL);
  }
  else
  {
    *(_OWORD *)v12 = 0LL;
    v13 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v12, 0x32uLL) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        this,
        (char *)v12[0],
        0LL,
        (const char *)(v13 - (unsigned __int64)v12[0]));
      v7 = (DirectUI **)((char *)this + 48);
      if ( (char *)this + 48 == (char *)&v13 + 8 )
      {
        v9 = (DirectUI *)*((_QWORD *)&v13 + 1);
      }
      else
      {
        v8 = (DirectUI *)*((_QWORD *)&v13 + 1);
        v9 = 0LL;
        v10 = *v7;
        if ( *((DirectUI **)&v13 + 1) != *v7 )
        {
          if ( v10 )
            DirectUI::HFree(v10, v6);
          *v7 = v8;
        }
      }
      *((_BYTE *)this + 58) = 1;
    }
    else
    {
      v9 = (DirectUI *)*((_QWORD *)&v13 + 1);
    }
    if ( v9 )
      DirectUI::HFree(v9, v6);
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v15, 4uLL, &v14, 4uLL, a4);
}
