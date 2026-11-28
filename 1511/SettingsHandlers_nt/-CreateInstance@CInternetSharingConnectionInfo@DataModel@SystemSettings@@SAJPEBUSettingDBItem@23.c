/*
 * XREFs of ?CreateInstance@CInternetSharingConnectionInfo@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180070D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCInternetSharingConnectionInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInternetSharingConnectionInfo@DataModel@SystemSettings@@@12@XZ @ 0x18006E488 (--$Make@VCInternetSharingConnectionInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CInternetSharingConnectionInfo::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CInternetSharingConnectionInfo>((__int64)&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *(_QWORD *)(v7 + 96) = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    *(_QWORD *)(v5 + 104) = a1;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))(v7 + 32))(
           v7 + 32,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 32) + 16LL))(v5 + 32);
  }
  return v4;
}
