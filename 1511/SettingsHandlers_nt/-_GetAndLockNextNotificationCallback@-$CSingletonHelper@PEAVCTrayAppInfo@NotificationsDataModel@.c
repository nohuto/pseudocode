/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1802550B8
 * Callers:
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x180030164 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ??$_Notify@V_lambda_201df6198786ef89284ab62f4823897b_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_201df6198786ef89284ab62f4823897b_@@@Z @ 0x1800E80F4 (--$_Notify@V_lambda_201df6198786ef89284ab62f4823897b_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ??$_Notify@V_lambda_3c53da5324a391d7e8a5e4279d65a0c4_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_3c53da5324a391d7e8a5e4279d65a0c4_@@@Z @ 0x180170B08 (--$_Notify@V_lambda_3c53da5324a391d7e8a5e4279d65a0c4_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ??$_Notify@V_lambda_db75cd2f4efc763504180443e214b1c1_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db75cd2f4efc763504180443e214b1c1_@@@Z @ 0x1801AB68C (--$_Notify@V_lambda_db75cd2f4efc763504180443e214b1c1_@@@-$CSingletonHelper@UWINDOWPROC_PARAMS@Da.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ??$_Notify@V_lambda_938f42389b68884e86eaa31eadf660d3_@@@?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_938f42389b68884e86eaa31eadf660d3_@@@Z @ 0x1801B3A10 (--$_Notify@V_lambda_938f42389b68884e86eaa31eadf660d3_@@@-$CSingletonHelper@UPILOT_INFO@DataModel.c)
 *     ??$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_14b8abdef151a68066837b5afede21eb_@@@Z @ 0x1801BD16C (--$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002959C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18002FC2C (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_GetAndLockNextNotificationCallback(
        __int64 a1,
        _QWORD *a2,
        RTL_SRWLOCK **a3)
{
  _QWORD *v6; // r9
  _QWORD *v7; // rax
  char v8; // bl
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // rdx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+48h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 96, (__int64)&v13);
  v6 = (_QWORD *)(a1 + 24);
  v7 = *(_QWORD **)(a1 + 24);
  if ( v7 == (_QWORD *)(a1 + 24) )
  {
LABEL_9:
    v8 = 0;
  }
  else
  {
    v8 = 1;
    while ( 1 )
    {
      v9 = 0LL;
      v10 = (RTL_SRWLOCK *)(v7 - 1);
      if ( !a2[1] )
        break;
      while ( *(RTL_SRWLOCK **)(*a2 + 8 * v9) != v10 )
      {
        if ( (unsigned __int64)++v9 >= a2[1] )
          goto LABEL_6;
      }
      v7 = (_QWORD *)*v7;
      if ( v7 == v6 )
        goto LABEL_9;
    }
LABEL_6:
    *a3 = v10;
    wil::srwlock::lock_shared(v10 + 3, &SRWLock);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (__int64)(a3 + 1),
      (__int64)&SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return v8;
}
