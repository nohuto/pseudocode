/*
 * XREFs of ?CreateInstance@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180236DD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VStartShowRecentlyAddedAppsGroup@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartShowRecentlyAddedAppsGroup@Start@SystemSettings@@@12@XZ @ 0x180235A18 (--$Make@VStartShowRecentlyAddedAppsGroup@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 */

__int64 __fastcall SystemSettings::Start::StartShowRecentlyAddedAppsGroup::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rbx
  _QWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::Start::StartShowRecentlyAddedAppsGroup>((__int64 *)&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      v7[10] = *((_QWORD *)a1 + 5);
    v5[11] = a1;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  return v4;
}
