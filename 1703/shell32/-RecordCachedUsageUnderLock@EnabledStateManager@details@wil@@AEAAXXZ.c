/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18006CF40
 * Callers:
 *     ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180069468 (--1-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18006D140 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_ @ 0x18006EE70 (_lambda_a6162ed205bf533298d20564adf5c8f3_--_lambda_invoker_cdecl_.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(wil::details::EnabledStateManager *this)
{
  unsigned int *v2; // rbx
  __int64 v3; // rax
  volatile signed __int32 *v4; // rsi
  signed __int32 v5; // r14d
  unsigned int *v6; // rsi
  __int64 v7; // r8
  void (*v8)(unsigned int, unsigned int, unsigned int, const char *); // rax
  void (*v9)(unsigned int, unsigned int, unsigned int, const char *); // rax
  __int64 v10; // rdx
  wil::details *v11; // rcx
  const char *v12; // [rsp+28h] [rbp-59h]
  _QWORD v13[2]; // [rsp+40h] [rbp-41h] BYREF
  volatile signed __int32 v14; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-29h] BYREF
  unsigned int *v16; // [rsp+68h] [rbp-19h]
  _BYTE v17[64]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+37h] BYREF

  if ( *((_QWORD *)this + 6) - *((_QWORD *)this + 5) < 0x10uLL )
    return;
  v2 = (unsigned int *)*((_QWORD *)this + 5);
  v3 = *((_QWORD *)this + 6) - (_QWORD)v2;
  v15[1] = v2;
  v16 = (unsigned int *)((char *)v2 + (v3 & 0xFFFFFFFFFFFFFFF0uLL));
  if ( v2 == v16 )
    goto LABEL_10;
  do
  {
    memset_0(v17, 0, sizeof(v17));
    v15[0] = 0LL;
    v4 = (volatile signed __int32 *)*((_QWORD *)v2 + 1);
    v13[0] = v15;
    v13[1] = v17;
    do
    {
      v14 = *v4;
      v14 = *v4;
      v5 = v14;
    }
    while ( lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_(
              (union wil_details_FeaturePropertyCache *)&v14,
              v13)
         && v5 != _InterlockedCompareExchange(v4, v14, v5) );
    v6 = (unsigned int *)v17;
    do
    {
      v7 = v6[1];
      if ( !(_DWORD)v7 )
        goto LABEL_8;
      v9 = g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage )
      {
        v10 = *v6;
        v11 = (wil::details *)*v2;
        if ( (char *)g_wil_details_internalRecordFeatureUsage == (char *)wil::details::WilApiImpl_RecordFeatureUsage )
        {
          wil::details::WilApiImpl_RecordFeatureUsage(v11, v10, v7, 0, v12);
          goto LABEL_8;
        }
      }
      else
      {
        v9 = g_wil_details_apiRecordFeatureUsage;
        if ( !g_wil_details_apiRecordFeatureUsage )
          goto LABEL_8;
        v10 = *v6;
        v11 = (wil::details *)*v2;
      }
      ((void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))v9)(v11, v10, v7, 0LL);
LABEL_8:
      v6 += 2;
    }
    while ( v6 != (unsigned int *)&v18 );
    v2 += 4;
  }
  while ( v2 != v16 );
LABEL_10:
  *((_QWORD *)this + 6) = *((_QWORD *)this + 5);
  v8 = g_wil_details_internalRecordFeatureUsage;
  if ( g_wil_details_internalRecordFeatureUsage )
  {
    if ( (char *)g_wil_details_internalRecordFeatureUsage == (char *)wil::details::WilApiImpl_RecordFeatureUsage )
    {
      wil::details::WilApiImpl_RecordFeatureUsage(0LL, 0xFEu, 0, 0, v12);
      return;
    }
LABEL_17:
    ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v8)(0LL, 254LL, 0LL, 0LL);
    return;
  }
  v8 = g_wil_details_apiRecordFeatureUsage;
  if ( g_wil_details_apiRecordFeatureUsage )
    goto LABEL_17;
}
