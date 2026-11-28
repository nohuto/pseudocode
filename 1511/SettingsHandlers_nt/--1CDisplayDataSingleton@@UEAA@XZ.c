/*
 * XREFs of ??1CDisplayDataSingleton@@UEAA@XZ @ 0x18000B290
 * Callers:
 *     _dynamic_atexit_destructor_for__g_DisplayDataSingleton__ @ 0x180018380 (_dynamic_atexit_destructor_for__g_DisplayDataSingleton__.c)
 *     ??_ECDisplayDataSingleton@@UEAAPEAXI@Z @ 0x1800BDCA0 (--_ECDisplayDataSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800BE438 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800C56FC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_Delete@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@AEAAXXZ @ 0x1800C9C68 (-_Delete@-$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800CC034 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CDisplayDataSingleton::~CDisplayDataSingleton(CDisplayDataSingleton *this)
{
  RTL_SRWLOCK *v2; // rbp
  __int64 v3; // rbx
  unsigned int v4; // edx
  __int64 v5; // rsi
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)this = &CDisplayDataSingleton::`vftable'{for `DisplayDataSingletonBase'};
  *((_QWORD *)this + 27) = &CDisplayDataSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  v2 = (RTL_SRWLOCK *)((char *)this + 288);
  CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>>::RemoveAll((char *)this + 288);
  LocalFree(*((HLOCAL *)this + 43));
  *((_QWORD *)this + 43) = 0LL;
  *((_DWORD *)this + 88) = 0;
  v3 = *((_QWORD *)this + 46);
  if ( v3 )
  {
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(v3 + 136), &SRWLock);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 132), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v3, v4);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::_Delete((char *)this + 360);
  v5 = *((_QWORD *)this + 40);
  if ( v5 )
  {
    *((_QWORD *)this + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  SRWLock = v2;
  CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>>::RemoveAll(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 248);
  DisplayDataSingletonBase::~DisplayDataSingletonBase(this);
}
