/*
 * XREFs of ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x18006CCB0
 * Callers:
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18006CDC8 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18006D140 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_ @ 0x1800AB700 (_lambda_4acbc82402014b2d4c356edc25e0df58_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x1800691E8 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        wil::details_abi::FeatureStateData *this,
        struct wil::details_abi::UsageIndexes *a2)
{
  DirectUI **v4; // r14
  __int64 v5; // xmm3_8
  char *v6; // rsi
  DirectUI *v7; // r12
  __int128 v8; // xmm2
  DirectUI *v9; // rbp
  DirectUI *v10; // r15
  DirectUI *v11; // rcx
  DirectUI *v12; // rcx
  char v13; // cl
  char v14; // cl
  char v15; // [rsp+40h] [rbp-38h] BYREF

  if ( *((_BYTE *)this + 64) )
  {
    v4 = (DirectUI **)((char *)a2 + 48);
    v5 = *((_QWORD *)a2 + 5);
    v6 = (char *)this + 56;
    v7 = (DirectUI *)*((_QWORD *)a2 + 6);
    v8 = *(_OWORD *)((char *)a2 + 24);
    *((_QWORD *)a2 + 6) = 0LL;
    v9 = v7;
    *(_OWORD *)((char *)a2 + 24) = *((_OWORD *)this + 2);
    *((_QWORD *)a2 + 5) = *((_QWORD *)this + 6);
    if ( (char *)a2 + 48 != (char *)this + 56 )
    {
      v10 = *(DirectUI **)v6;
      *(_QWORD *)v6 = 0LL;
      v11 = *v4;
      if ( v10 != *v4 )
      {
        if ( v11 )
          DirectUI::HFree(v11, a2);
        *v4 = v10;
      }
    }
    *((_OWORD *)this + 2) = v8;
    *((_QWORD *)this + 6) = v5;
    if ( v6 != &v15 )
    {
      v12 = *(DirectUI **)v6;
      v9 = 0LL;
      if ( v7 == *(DirectUI **)v6 )
      {
LABEL_9:
        v13 = *((_BYTE *)a2 + 56);
        *((_BYTE *)a2 + 56) = *((_BYTE *)this + 64);
        *((_BYTE *)this + 64) = v13;
        v14 = *((_BYTE *)a2 + 57);
        *((_BYTE *)a2 + 57) = *((_BYTE *)this + 65);
        *((_BYTE *)this + 65) = v14;
        goto LABEL_10;
      }
      if ( v12 )
        DirectUI::HFree(v12, a2);
      *(_QWORD *)v6 = v7;
    }
    if ( v9 )
      DirectUI::HFree(v9, a2);
    goto LABEL_9;
  }
LABEL_10:
  if ( *((_BYTE *)this + 128) )
    wil::details_abi::RawUsageIndex::Swap(
      (struct wil::details_abi::UsageIndexes *)((char *)a2 + 64),
      (wil::details_abi::FeatureStateData *)((char *)this + 72));
  if ( *((_BYTE *)this + 192) )
    wil::details_abi::RawUsageIndex::Swap(
      (struct wil::details_abi::UsageIndexes *)((char *)a2 + 128),
      (wil::details_abi::FeatureStateData *)((char *)this + 136));
}
