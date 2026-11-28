/*
 * XREFs of ?RecordFeatureUsage@FeatureStateData@details_abi@wil@@QEAA_NIW4ServiceReportingKind@details@3@_K@Z @ 0x18003B000
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18003AC00 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18003B0A8 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?RecordUsage@?$UsageIndex@W4ServiceReportingKind@details@wil@@I$0A@@details_abi@wil@@QEAA_NW4ServiceReportingKind@details@3@II@Z @ 0x18003B5A8 (-RecordUsage@-$UsageIndex@W4ServiceReportingKind@details@wil@@I$0A@@details_abi@wil@@QEAA_NW4Ser.c)
 *     ?RecordUsage@?$UsageIndex@W4ServiceReportingKind@details@wil@@I$01@details_abi@wil@@QEAA_NW4ServiceReportingKind@details@3@II@Z @ 0x180191E34 (-RecordUsage@-$UsageIndex@W4ServiceReportingKind@details@wil@@I$01@details_abi@wil@@QEAA_NW4Serv.c)
 */

char __fastcall wil::details_abi::FeatureStateData::RecordFeatureUsage(
        wil::details_abi::FeatureStateData *a1,
        unsigned int a2,
        unsigned __int8 a3,
        unsigned int a4)
{
  __int64 v8; // rdx
  char v9; // bl
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 == 0xFE )
  {
    wil::details_abi::FeatureStateData::RecordUsage(a1);
    return 1;
  }
  else if ( a3 >= 0xC8u )
  {
    return 0;
  }
  else
  {
    wil::srwlock::lock_exclusive(a1, SRWLock);
    if ( a3 >= 2u && (a3 <= 3u || (unsigned __int8)(a3 - 6) <= 1u) )
    {
      LOBYTE(v8) = a3;
      wil::details_abi::UsageIndex<enum wil::details::ServiceReportingKind,unsigned int,0>::RecordUsage(
        (char *)a1 + 8,
        v8,
        a2);
      v9 = *((_BYTE *)a1 + 64);
    }
    else
    {
      LOBYTE(v8) = a3;
      v9 = wil::details_abi::UsageIndex<enum wil::details::ServiceReportingKind,unsigned int,2>::RecordUsage(
             (char *)a1 + 72,
             v8,
             a2,
             a4);
    }
    if ( SRWLock[0] )
      ReleaseSRWLockExclusive(SRWLock[0]);
    return v9;
  }
}
