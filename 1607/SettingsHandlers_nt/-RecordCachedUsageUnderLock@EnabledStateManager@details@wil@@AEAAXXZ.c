/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18007BD58
 * Callers:
 *     ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180016DF8 (--1-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x18007AF70 (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1800D1570 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _lambda_8c70505f2e5d6009a5d9d790d810b5b7_::operator() @ 0x18007AC94 (_lambda_8c70505f2e5d6009a5d9d790d810b5b7_--operator().c)
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4ServiceReportingKind@23@_K@Z @ 0x18007BF48 (-RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4ServiceReportingKind@23@_K@Z.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        wil::details::EnabledStateManager *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int *v4; // rbx
  __int64 v5; // rax
  volatile signed __int32 *v6; // rdi
  signed __int32 v7; // r14d
  __int64 *v8; // rdi
  volatile signed __int32 v9; // [rsp+20h] [rbp-39h] BYREF
  __int64 v10; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v11[3]; // [rsp+30h] [rbp-29h] BYREF
  unsigned int *v12; // [rsp+48h] [rbp-11h]
  _BYTE v13[64]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v14; // [rsp+90h] [rbp+37h] BYREF

  if ( ((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    v4 = (unsigned int *)*((_QWORD *)this + 5);
    v5 = *((_QWORD *)this + 6) - (_QWORD)v4;
    v11[2] = v4;
    v12 = (unsigned int *)((char *)v4 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
    if ( v4 != v12 )
    {
      v11[0] = &v10;
      v11[1] = v13;
      do
      {
        memset_0(v13, 0, sizeof(v13));
        v10 = 0LL;
        v6 = (volatile signed __int32 *)*((_QWORD *)v4 + 1);
        do
        {
          v9 = *v6;
          v9 = *v6;
          v7 = v9;
        }
        while ( lambda_8c70505f2e5d6009a5d9d790d810b5b7_::operator()((__int64)v11, (int *)&v9)
             && v7 != _InterlockedCompareExchange(v6, v9, v7) );
        v8 = (__int64 *)v13;
        do
        {
          if ( *((_DWORD *)v8 + 1) )
          {
            LOBYTE(a3) = *(_BYTE *)v8;
            wil::details::FeatureStateManager::RecordFeatureUsage(
              &wil::details::g_featureStateManager,
              *v4,
              a3,
              *((unsigned int *)v8 + 1));
          }
          ++v8;
        }
        while ( v8 != &v14 );
        v4 += 4;
      }
      while ( v4 != v12 );
    }
    *((_QWORD *)this + 6) = *((_QWORD *)this + 5);
    LOBYTE(a3) = -2;
    wil::details::FeatureStateManager::RecordFeatureUsage(&wil::details::g_featureStateManager, 0LL, a3, 0LL);
  }
}
