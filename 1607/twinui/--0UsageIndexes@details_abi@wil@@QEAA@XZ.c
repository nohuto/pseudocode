/*
 * XREFs of ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x1800D7E00
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1800D7D8C (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ??0?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QEAVSemaphoreValue@12@@Z @ 0x1802A508C (--0-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV-$u.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1802A7660 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x1800D9508 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 */

__int64 __fastcall wil::details_abi::UsageIndexes::UsageIndexes(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r11
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r11
  __int64 v9; // r11
  __int16 v11; // [rsp+20h] [rbp-18h]
  __int64 v12; // [rsp+20h] [rbp-18h]
  __int64 v13; // [rsp+20h] [rbp-18h]
  char v14; // [rsp+28h] [rbp-10h]
  int v15; // [rsp+28h] [rbp-10h]
  int v16; // [rsp+28h] [rbp-10h]

  v14 = 0;
  v11 = 4;
  LOBYTE(a4) = 1;
  wil::details_abi::RawUsageIndex::RawUsageIndex(this, 0LL, 1LL, a4, v11, v14);
  LOBYTE(v15) = 2;
  LOWORD(v12) = 4;
  wil::details_abi::RawUsageIndex::RawUsageIndex(v4 + 64, 0LL, v5, v6, v12, v15);
  LOBYTE(v16) = v7;
  LOWORD(v13) = 0;
  wil::details_abi::RawUsageIndex::RawUsageIndex(v8 + 128, 0LL, 4LL, v7, v13, v16);
  return v9;
}
