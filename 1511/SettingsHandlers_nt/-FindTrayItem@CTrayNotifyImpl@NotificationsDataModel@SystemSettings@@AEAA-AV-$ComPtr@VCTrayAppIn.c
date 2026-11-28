/*
 * XREFs of ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x1800E54C8
 * Callers:
 *     ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800E6A3C (-_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITE.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??4?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4EA8 (--4-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@AEB.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1800E5580 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@.c)
 *     ?IsEqual@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA_NPEBUtagNOTIFYITEM@@@Z @ 0x1800EA3A8 (-IsEqual@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA_NPEBUtagNOTIFYITEM@@@Z.c)
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  unsigned int v3; // ebp
  __int64 v7; // rax
  int v8; // eax
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v9; // rbx
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v11; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = 0;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v7 = 0LL;
    do
    {
      v11 = 0LL;
      v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
             a1 + 40,
             v7,
             &v11);
      v9 = v11;
      if ( v8 >= 0
        && SystemSettings::NotificationsDataModel::CTrayAppInfo::IsEqual(v11, (const struct tagNOTIFYITEM *)a3)
        && *((_QWORD *)v9 + 7) == *(_QWORD *)(a3 + 24) )
      {
        Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>::operator=(a2, (__int64 *)&v11);
      }
      if ( v9 )
        (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v9 + 16LL))(v9);
      v7 = ++v3;
    }
    while ( (unsigned __int64)v3 < *(_QWORD *)(a1 + 48) );
  }
  return a2;
}
