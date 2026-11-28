/*
 * XREFs of _lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_ @ 0x1800AB700
 * Callers:
 *     <none>
 * Callees:
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180068238 (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800683A0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x18006CCB0 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *Ptr; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  const struct __WIL__WNF_TYPE_ID *v8; // r9
  void *v9; // rdx
  _BYTE v10[48]; // [rsp+20h] [rbp-D8h] BYREF
  DirectUI *v11; // [rsp+50h] [rbp-A8h]
  DirectUI *v12; // [rsp+90h] [rbp-68h]
  DirectUI *v13; // [rsp+D0h] [rbp-28h]

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 4;
    AcquireSRWLockExclusive(a2 + 4);
    LOBYTE(a2[11].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    Ptr = (RTL_SRWLOCK *)a2[3].Ptr;
    if ( Ptr )
    {
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v10);
      AcquireSRWLockExclusive(Ptr);
      wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        (wil::details_abi::FeatureStateData *)Ptr,
        (struct wil::details_abi::UsageIndexes *)v10);
      ReleaseSRWLockExclusive(Ptr);
      wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v10, v6, v7, v8);
      if ( v13 )
        DirectUI::HFree(v13, v9);
      if ( v12 )
        DirectUI::HFree(v12, v9);
      if ( v11 )
        DirectUI::HFree(v11, v9);
    }
  }
}
