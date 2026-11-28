/*
 * XREFs of ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18006CDC8
 * Callers:
 *     ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180069310 (--1-$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800A95A4 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ??_G?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x18019AB2C (--_G-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800683A0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x18006922C (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180069778 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x18006CCB0 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall wil::details_abi::FeatureStateData::ProcessShutdown(wil::details_abi::FeatureStateData *this)
{
  __int64 Size; // rax
  __int16 v2; // r11
  char v3; // r9
  __int16 v4; // r11
  wil::details_abi::FeatureStateData *v5; // r10
  __int64 v6; // rdx
  __int64 v7; // r8
  const struct __WIL__WNF_TYPE_ID *v8; // r9
  void *v9; // rdx
  __int16 v10; // [rsp+30h] [rbp-D0h] BYREF
  char v11; // [rsp+32h] [rbp-CEh]
  int v12; // [rsp+34h] [rbp-CCh]
  __int16 v13; // [rsp+38h] [rbp-C8h]
  __int128 v14; // [rsp+40h] [rbp-C0h]
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  char v16; // [rsp+54h] [rbp-ACh]
  __int16 v17; // [rsp+56h] [rbp-AAh]
  char v18; // [rsp+58h] [rbp-A8h]
  __int64 v19; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  __int128 v21; // [rsp+70h] [rbp-90h]
  DirectUI *v22; // [rsp+80h] [rbp-80h]
  __int16 v23; // [rsp+88h] [rbp-78h]
  char v24; // [rsp+8Ah] [rbp-76h]
  _BYTE v25[48]; // [rsp+90h] [rbp-70h] BYREF
  DirectUI *v26; // [rsp+C0h] [rbp-40h]
  _BYTE v27[48]; // [rsp+D0h] [rbp-30h] BYREF
  DirectUI *v28; // [rsp+100h] [rbp+0h]

  v15 = 0x40000;
  v16 = 1;
  v18 = 0;
  v11 = 0;
  v12 = 0;
  v17 = 4;
  v10 = 4;
  v13 = 0;
  v14 = 0LL;
  Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v10);
  v21 = 0LL;
  v19 = Size;
  v20 = 0LL;
  v22 = 0LL;
  v23 = 0;
  v24 = 0;
  wil::details_abi::RawUsageIndex::RawUsageIndex((__int64)v25, 0, v2, 1, v2, 2);
  wil::details_abi::RawUsageIndex::RawUsageIndex((__int64)v27, 0, v4, v3, 0, v3);
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(v5, (struct wil::details_abi::UsageIndexes *)&v15);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v15, v6, v7, v8);
  if ( v28 )
    DirectUI::HFree(v28, v9);
  if ( v26 )
    DirectUI::HFree(v26, v9);
  if ( v22 )
    DirectUI::HFree(v22, v9);
}
