/*
 * XREFs of ?CreateInstance@?$CDisplayActionCollection@$04$05$06@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BEEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@V?$CDisplayActionCollection@$04$05$06@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDisplayActionCollection@$04$05$06@DataModel@SystemSettings@@@12@XZ @ 0x1800B943C (--$Make@V-$CDisplayActionCollection@$04$05$06@DataModel@SystemSettings@@@Details@WRL@Microsoft@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayActionCollection<5,6,7>::CreateInstance(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CCollectionSetting *v5; // rbx
  SystemSettings::DataModel::CCollectionSetting *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDisplayActionCollection<5,6,7>>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v7 + 8) = *(_QWORD *)(a1 + 40);
    *((_QWORD *)v5 + 9) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CCollectionSetting *, GUID *, __int64))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
