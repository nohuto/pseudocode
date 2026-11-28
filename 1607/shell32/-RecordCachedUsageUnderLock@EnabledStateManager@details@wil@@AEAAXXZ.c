/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18003AA10
 * Callers:
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x18003A98C (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18003AB34 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800DAA24 (--1-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18003AC00 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _lambda_8c70505f2e5d6009a5d9d790d810b5b7_::operator() @ 0x18003CA1C (_lambda_8c70505f2e5d6009a5d9d790d810b5b7_--operator().c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        wil::details::EnabledStateManager *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int *v5; // rbx
  __int64 v6; // rax
  volatile signed __int32 *v7; // rdi
  signed __int32 v8; // r14d
  unsigned __int8 *v9; // rdi
  unsigned int v10; // r8d
  const char *v11; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-21h] BYREF
  unsigned int *v14; // [rsp+48h] [rbp-11h]
  _BYTE v15[64]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v16; // [rsp+90h] [rbp+37h] BYREF

  if ( ((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    v5 = (unsigned int *)*((_QWORD *)this + 5);
    v6 = *((_QWORD *)this + 6) - (_QWORD)v5;
    v13[1] = v5;
    v14 = (unsigned int *)((char *)v5 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
    if ( v5 != v14 )
    {
      v12[0] = v13;
      v12[1] = v15;
      do
      {
        memset_0(v15, 0, sizeof(v15));
        v13[0] = 0LL;
        v7 = (volatile signed __int32 *)*((_QWORD *)v5 + 1);
        do
        {
          LODWORD(v11) = *v7;
          LODWORD(v11) = *v7;
          v8 = (int)v11;
        }
        while ( (unsigned __int8)lambda_8c70505f2e5d6009a5d9d790d810b5b7_::operator()(v12, &v11)
             && v8 != _InterlockedCompareExchange(v7, (signed __int32)v11, v8) );
        v9 = v15;
        do
        {
          v10 = *((_DWORD *)v9 + 1);
          if ( v10 )
            wil::details::WilApiImpl_RecordFeatureUsage((wil::details *)*v5, *v9, v10, a4, v11);
          v9 += 8;
        }
        while ( v9 != (unsigned __int8 *)&v16 );
        v5 += 4;
      }
      while ( v5 != v14 );
    }
    *((_QWORD *)this + 6) = *((_QWORD *)this + 5);
    wil::details::WilApiImpl_RecordFeatureUsage(0LL, 0xFEu, 0, a4, v11);
  }
}
