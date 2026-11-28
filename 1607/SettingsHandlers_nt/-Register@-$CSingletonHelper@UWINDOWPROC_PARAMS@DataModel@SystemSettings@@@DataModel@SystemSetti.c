/*
 * XREFs of ?Register@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180062914
 * Callers:
 *     ?OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180062370 (-OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ @ 0x1800C1C10 (-OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ.c)
 *     ??0DisplayRotationLockQuickAction@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D3A40 (--0DisplayRotationLockQuickAction@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDateTimeStatusSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800FA294 (--0CDateTimeStatusSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800FB590 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D9460 (-OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ @ 0x1802230E0 (-OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18004D7A8 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::Register(
        char *pData,
        __int64 a2)
{
  char v4; // si
  bool v5; // zf
  void **v6; // r14
  HANDLE EventW; // rbx
  void *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  DWORD dwindex; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(pData + 48), (__int64)&v14);
  _InterlockedIncrement((volatile signed __int32 *)pData + 22);
  if ( pData[144] && *((_QWORD *)pData + 17) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)pData + 17, &dwindex);
  if ( !pData[42] && !pData[40] )
  {
    v5 = *((_DWORD *)pData + 2) == 0;
    pData[40] = 1;
    if ( v5 )
      goto LABEL_11;
    v6 = (void **)(pData + 16);
    if ( !*((_QWORD *)pData + 2) )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(pData + 16);
      *v6 = EventW;
    }
    v8 = *v6;
    if ( !*v6
      || (*((_DWORD *)pData + 40) = -2147483638,
          ResetEvent(v8),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             pData,
             4u,
             0LL)) )
    {
LABEL_11:
      v4 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(pData + 96), (__int64)&v13);
  v9 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v9 == v9 )
  {
    v10 = pData + 24;
    v11 = *((_QWORD *)pData + 3);
    if ( *(char **)(v11 + 8) != pData + 24 )
      __fastfail(3u);
    *v9 = v11;
    *(_QWORD *)(a2 + 16) = v10;
    *(_QWORD *)(v11 + 8) = v9;
    *v10 = v9;
  }
  _InterlockedDecrement((volatile signed __int32 *)pData + 22);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  if ( v4 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)pData);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
}
