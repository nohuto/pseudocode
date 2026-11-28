/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x180045BB4
 * Callers:
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180045D18 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x180045DC4 (--1EnabledStateManager@details@wil@@QEAA@XZ.c)
 *     ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180047240 (--1-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180079AC0 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(wil::details::EnabledStateManager *this)
{
  __int64 v2; // rbx
  unsigned int *v3; // rdi
  unsigned int *v4; // rbx
  union wil_details_FeaturePropertyCache *v5; // rcx
  void (*v6)(unsigned int, unsigned int, unsigned int, const char *); // r11
  unsigned int *v7; // rsi
  void (*v8)(unsigned int, unsigned int, unsigned int, const char *); // r10
  __int64 v9; // r8
  _QWORD v10[2]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v11; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v12[64]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v13; // [rsp+90h] [rbp-18h] BYREF

  v2 = (*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 4;
  if ( v2 )
  {
    v3 = (unsigned int *)*((_QWORD *)this + 6);
    v4 = &v3[4 * v2];
    if ( v3 != v4 )
    {
      while ( 1 )
      {
        memset_0(v12, 0, sizeof(v12));
        v11 = 0LL;
        v5 = (union wil_details_FeaturePropertyCache *)*((_QWORD *)v3 + 1);
        v10[0] = &v11;
        v10[1] = v12;
        wil_details_ModifyFeatureData(v5, lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_, v10);
        v6 = g_wil_details_internalRecordFeatureUsage;
        v7 = (unsigned int *)v12;
        v8 = g_wil_details_apiRecordFeatureUsage;
        do
        {
          v9 = v7[1];
          if ( !(_DWORD)v9 )
            goto LABEL_10;
          if ( v6 )
          {
            ((void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))v6)(*v3, *v7, v9, 0LL);
          }
          else
          {
            if ( !v8 )
              goto LABEL_10;
            ((void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))v8)(*v3, *v7, v9, 0LL);
          }
          v8 = g_wil_details_apiRecordFeatureUsage;
          v6 = g_wil_details_internalRecordFeatureUsage;
LABEL_10:
          v7 += 2;
        }
        while ( v7 != (unsigned int *)&v13 );
        v3 += 4;
        if ( v3 == v4 )
          goto LABEL_14;
      }
    }
    v6 = g_wil_details_internalRecordFeatureUsage;
    v8 = g_wil_details_apiRecordFeatureUsage;
LABEL_14:
    *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
    if ( v6 )
    {
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v6)(0LL, 254LL, 0LL, 0LL);
    }
    else if ( v8 )
    {
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v8)(0LL, 254LL, 0LL, 0LL);
    }
  }
}
