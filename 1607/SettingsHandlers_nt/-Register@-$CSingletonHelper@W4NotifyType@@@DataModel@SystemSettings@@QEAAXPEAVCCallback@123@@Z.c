/*
 * XREFs of ?Register@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C2028
 * Callers:
 *     ??0CDisplayDialogLauncher@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B965C (--0CDisplayDialogLauncher@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayDuplicate@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B970C (--0CDisplayDuplicate@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayMainMonitor@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B97E4 (--0CDisplayMainMonitor@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z @ 0x1800B9894 (--0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z.c)
 *     ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B99E8 (--0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayPageStatusHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B9AB0 (--0CDisplayPageStatusHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayResolution@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B9B60 (--0CDisplayResolution@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayStereo@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B9C50 (--0CDisplayStereo@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0DisplayOrientation@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B9E80 (--0DisplayOrientation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0DisplayAutoBrightness@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800C8EC4 (--0DisplayAutoBrightness@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 *     ??0DisplayBrightness@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800C9004 (--0DisplayBrightness@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 *     ?Run@?$functor_wrapper_void@AEAV_lambda_6554f56b65d2309486c29e11b1913769_@@@details@wil@@UEAAJXZ @ 0x1800D1B80 (-Run@-$functor_wrapper_void@AEAV_lambda_6554f56b65d2309486c29e11b1913769_@@@details@wil@@UEAAJXZ.c)
 *     ??0DisplayRotationLockSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D3AF0 (--0DisplayRotationLockSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800D48CC (--0DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase.c)
 *     ??0DisplayScalingOverride@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800D49F0 (--0DisplayScalingOverride@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 *     ??0DisplayScalingSignoutWarning@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800D4B78 (--0DisplayScalingSignoutWarning@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 *     ??0DisplayMonitorCollection@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800D6DDC (--0DisplayMonitorCollection@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180098200 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::Register(char *pData, __int64 a2)
{
  char v4; // si
  void **v5; // r14
  HANDLE EventW; // rbx
  void *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  DWORD dwindex; // [rsp+70h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+78h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(pData + 48), (__int64)&v13);
  _InterlockedIncrement((volatile signed __int32 *)pData + 22);
  if ( pData[144] && *((_QWORD *)pData + 17) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)pData + 17, &dwindex);
  if ( !pData[42] && !pData[40] )
  {
    pData[40] = 1;
    if ( !*((_DWORD *)pData + 2) )
      goto LABEL_11;
    v5 = (void **)(pData + 16);
    if ( !*((_QWORD *)pData + 2) )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)pData + 2);
      *v5 = EventW;
    }
    v7 = *v5;
    if ( !*v5
      || (*((_DWORD *)pData + 40) = -2147483638,
          ResetEvent(v7),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
             pData,
             4u,
             0LL)) )
    {
LABEL_11:
      v4 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(pData + 96), (__int64)&v12);
  v8 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v8 == v8 )
  {
    v9 = pData + 24;
    v10 = *((_QWORD *)pData + 3);
    if ( *(char **)(v10 + 8) != pData + 24 )
      __fastfail(3u);
    *v8 = v10;
    *(_QWORD *)(a2 + 16) = v9;
    *(_QWORD *)(v10 + 8) = v8;
    *v9 = v8;
  }
  _InterlockedDecrement((volatile signed __int32 *)pData + 22);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  if ( v4 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization((__int64)pData);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
}
