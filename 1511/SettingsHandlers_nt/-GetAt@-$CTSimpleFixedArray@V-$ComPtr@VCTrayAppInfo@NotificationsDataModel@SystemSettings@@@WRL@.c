/*
 * XREFs of ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1800E5580
 * Callers:
 *     ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800E53E4 (-EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x1800E54C8 (-FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA-AV-$ComPtr@VCTrayAppIn.c)
 *     ?HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z @ 0x1800E58E0 (-HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z.c)
 * Callees:
 *     ??4?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4EA8 (--4-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@AEB.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 *a3)
{
  __int64 result; // rax

  result = 2147650721LL;
  if ( a2 < a1[1] )
  {
    Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>::operator=(
      a3,
      (__int64 *)(*a1 + 8 * a2));
    return 0LL;
  }
  return result;
}
