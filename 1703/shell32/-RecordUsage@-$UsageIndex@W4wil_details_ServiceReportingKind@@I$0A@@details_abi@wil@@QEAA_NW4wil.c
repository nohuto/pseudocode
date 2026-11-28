/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180068120
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18006D140 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180068920 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800690DC (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800A7BD8 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        int a2,
        int a3)
{
  char v3; // si
  void *v5; // rdx
  DirectUI **v6; // r14
  DirectUI *v7; // r15
  DirectUI *v8; // rdi
  DirectUI *v9; // rcx
  void *v11[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+58h] [rbp-18h] BYREF

  v3 = 1;
  v14 = a2;
  v13 = a3;
  if ( !wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v14, 4uLL, &v13, 4uLL, 1u) )
  {
    if ( *((_QWORD *)this + 3) )
    {
      if ( *((_BYTE *)this + 58) )
        wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 24), 0x28uLL);
    }
    else
    {
      *(_OWORD *)v11 = 0LL;
      v12 = 0LL;
      if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v11, 0x32uLL) )
      {
        wil::details_abi::RawUsageIndex::SetBuffer(this, v11[0], 0LL, v12 - (unsigned __int64)v11[0]);
        v6 = (DirectUI **)((char *)this + 48);
        if ( (char *)this + 48 == (char *)&v12 + 8 )
        {
          v8 = (DirectUI *)*((_QWORD *)&v12 + 1);
        }
        else
        {
          v7 = (DirectUI *)*((_QWORD *)&v12 + 1);
          v8 = 0LL;
          v9 = *v6;
          if ( *((DirectUI **)&v12 + 1) != *v6 )
          {
            if ( v9 )
              DirectUI::HFree(v9, v5);
            *v6 = v7;
          }
        }
        *((_BYTE *)this + 58) = 1;
      }
      else
      {
        v8 = (DirectUI *)*((_QWORD *)&v12 + 1);
      }
      if ( v8 )
        DirectUI::HFree(v8, v5);
    }
    return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v14, 4uLL, &v13, 4uLL, 1u);
  }
  return v3;
}
