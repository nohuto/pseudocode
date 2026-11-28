/*
 * XREFs of ??1UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180047C0C
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180047670 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ??_G?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x1801A3308 (--_G-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1801A4BD4 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::UsageIndexes::~UsageIndexes(wil::details_abi::UsageIndexes *this, void *a2)
{
  DirectUI *v3; // rcx
  DirectUI *v4; // rcx
  DirectUI *v5; // rcx

  v3 = (DirectUI *)*((_QWORD *)this + 22);
  if ( v3 )
    DirectUI::HFree(v3, a2);
  v4 = (DirectUI *)*((_QWORD *)this + 14);
  if ( v4 )
    DirectUI::HFree(v4, a2);
  v5 = (DirectUI *)*((_QWORD *)this + 6);
  if ( v5 )
    DirectUI::HFree(v5, a2);
}
