/*
 * XREFs of ?CreateInstance@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180079E30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCConnectionPageMediaItemHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionPageMediaItemHandler@DataModel@SystemSettings@@@12@XZ @ 0x180079C34 (--$Make@VCConnectionPageMediaItemHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConnectionPageMediaItemHandler>((__int64)&v8);
  v5 = v8;
  if ( v8 )
  {
    if ( a1 )
      *(_QWORD *)(v8 + 96) = *((_QWORD *)a1 + 5);
    *(_QWORD *)(v5 + 104) = a1;
    v6 = v5 + 32;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))(v5 + 32))(
           v5 + 32,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
