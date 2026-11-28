/*
 * XREFs of ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1800C81A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase@DataModel@SystemSettings@@@Z @ 0x18005CAB8 (--4-$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18005E7E4 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x180099040 (-DoAsyncWorkInternal@-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataMo.c)
 *     ??_GASYNC_PARAMS@?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800B0950 (--_GASYNC_PARAMS@-$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettin.c)
 */

void __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>::StartGenericAsyncWork(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rbx
  signed int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v9; // rcx
  HANDLE Thread; // r14
  signed int LastError; // eax
  bool v12; // sf

  if ( _InterlockedExchange((volatile __int32 *)(a1 + 200), 2) )
    return;
  v4 = (__int64 *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( !v5 )
    goto LABEL_18;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CSettingBase>::operator=(v5 + 1, a2);
  if ( *v5 != a1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    v8 = *v5;
    *v5 = a1;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v5[2] = 0LL;
  v9 = *(void **)(a1 + 216);
  if ( v9 )
  {
    WaitForSingleObject(v9, 0xFFFFFFFF);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(a1 + 208);
  }
  LOBYTE(v7) = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 168LL))(a2, v7);
  Thread = CreateThread(
             0LL,
             0LL,
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::s_GenericAsyncThread,
             v5,
             0,
             0LL);
  if ( Thread != *(HANDLE *)(a1 + 216) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(a1 + 208);
    *(_QWORD *)(a1 + 216) = Thread;
  }
  if ( !*(_QWORD *)(a1 + 216) )
  {
    LastError = GetLastError();
    v12 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_19;
    v6 = (unsigned __int16)LastError | 0x80070000;
LABEL_18:
    v12 = v6 < 0;
LABEL_19:
    if ( v12 )
    {
      if ( v5 )
        SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::ASYNC_PARAMS::`scalar deleting destructor'(v5);
      SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>::DoAsyncWorkInternal(
        a1,
        a2);
    }
  }
}
