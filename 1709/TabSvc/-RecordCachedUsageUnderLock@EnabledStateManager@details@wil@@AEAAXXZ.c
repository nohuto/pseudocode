/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x180002C90
 * Callers:
 *     _lambda_3a8e20f2e77891984b45453b80f2a737_::_lambda_invoker_cdecl_ @ 0x180002B70 (_lambda_3a8e20f2e77891984b45453b80f2a737_--_lambda_invoker_cdecl_.c)
 *     ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x18000EA08 (--1-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18001DE3C (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x18001E858 (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180002E30 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_ @ 0x180003D10 (_lambda_a6162ed205bf533298d20564adf5c8f3_--_lambda_invoker_cdecl_.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FAFC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(wil::details::EnabledStateManager *this)
{
  __int64 v2; // rdi
  unsigned int *v3; // rsi
  unsigned int *v4; // rdi
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // r14d
  unsigned int *v7; // rbx
  __int64 v8; // r8
  void (*v9)(unsigned int, unsigned int, unsigned int, const char *); // rax
  void (*v10)(unsigned int, unsigned int, unsigned int, const char *); // rax
  __int64 v11; // rdx
  wil::details *v12; // rcx
  const char *v13; // [rsp+20h] [rbp-98h]
  volatile signed __int32 v14; // [rsp+30h] [rbp-88h] BYREF
  char v15; // [rsp+34h] [rbp-84h]
  __int64 v16; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v18[64]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v19; // [rsp+90h] [rbp-28h] BYREF

  v2 = (*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 4;
  if ( !v2 )
    return;
  v3 = (unsigned int *)*((_QWORD *)this + 6);
  v4 = &v3[4 * v2];
  if ( v3 == v4 )
    goto LABEL_10;
  do
  {
    memset_0(v18, 0, sizeof(v18));
    v5 = (volatile signed __int32 *)*((_QWORD *)v3 + 1);
    v17[0] = &v16;
    v17[1] = v18;
    v15 = 0;
    v16 = 0LL;
    do
    {
      v14 = *v5;
      v14 = *v5;
      v6 = v14;
    }
    while ( (unsigned int)lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_(&v14, v17)
         && v6 != _InterlockedCompareExchange(v5, v14, v6) );
    v7 = (unsigned int *)v18;
    do
    {
      v8 = v7[1];
      if ( !(_DWORD)v8 )
        goto LABEL_8;
      v10 = g_wil_details_internalRecordFeatureUsage;
      v11 = *v7;
      v12 = (wil::details *)*v3;
      if ( g_wil_details_internalRecordFeatureUsage )
      {
        if ( (char *)g_wil_details_internalRecordFeatureUsage == (char *)wil::details::WilApiImpl_RecordFeatureUsage )
        {
          wil::details::WilApiImpl_RecordFeatureUsage(v12, v11, v8, 0, v13);
          goto LABEL_8;
        }
      }
      else
      {
        v10 = g_wil_details_apiRecordFeatureUsage;
        if ( !g_wil_details_apiRecordFeatureUsage )
          goto LABEL_8;
      }
      ((void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))v10)(v12, v11, v8, 0LL);
LABEL_8:
      v7 += 2;
    }
    while ( v7 != (unsigned int *)&v19 );
    v3 += 4;
  }
  while ( v3 != v4 );
LABEL_10:
  *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
  v9 = g_wil_details_internalRecordFeatureUsage;
  if ( g_wil_details_internalRecordFeatureUsage )
  {
    if ( (char *)g_wil_details_internalRecordFeatureUsage == (char *)wil::details::WilApiImpl_RecordFeatureUsage )
    {
      wil::details::WilApiImpl_RecordFeatureUsage(0LL, 0xFEu, 0, 0, v13);
      return;
    }
LABEL_17:
    ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v9)(0LL, 254LL, 0LL, 0LL);
    return;
  }
  v9 = g_wil_details_apiRecordFeatureUsage;
  if ( g_wil_details_apiRecordFeatureUsage )
    goto LABEL_17;
}
