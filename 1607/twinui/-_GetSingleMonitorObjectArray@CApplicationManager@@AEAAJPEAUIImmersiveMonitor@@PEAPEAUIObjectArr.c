/*
 * XREFs of ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x18000D9B4
 * Callers:
 *     ?_GetMonitorObjectArray@CApplicationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@PEAPEAUIObjectArray@@PEA_N@Z @ 0x18000DAD8 (-_GetMonitorObjectArray@CApplicationManager@@AEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UIImmersiveMoni.c)
 *     ?_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000DE74 (-_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTO.c)
 *     ?_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUIImmersiveMonitor@@@Z @ 0x180077224 (-_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUII.c)
 *     ?_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18007727C (-_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 *     _lambda_8d0ab586cd065271f427bd7ab75519d7_::operator() @ 0x18028D5D0 (_lambda_8d0ab586cd065271f427bd7ab75519d7_--operator().c)
 *     ?NotifyListenersForSimulatedAppActivation@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@@Z @ 0x1802907F0 (-NotifyListenersForSimulatedAppActivation@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180073840 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076540 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180076920 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::_GetSingleMonitorObjectArray(
        CApplicationManager *this,
        struct IImmersiveMonitor *a2,
        struct IObjectArray **a3)
{
  const struct _GUID *v6; // rdx
  int v7; // ecx
  int Instance; // ebx
  __int64 (__fastcall *v9)(CImmersiveMonitor *__hidden, int *); // rax
  struct IUnknown *v10; // rdx
  __int64 (*v11)(void); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 v16; // rbx
  CEnumerableObjectCollection *v17[2]; // [rsp+30h] [rbp-10h] BYREF
  int v18; // [rsp+70h] [rbp+30h] BYREF
  struct IUnknown *v19; // [rsp+78h] [rbp+38h] BYREF

  v17[1] = (CEnumerableObjectCollection *)-2LL;
  *a3 = 0LL;
  v17[0] = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(v17);
  Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)v17);
  if ( Instance >= 0 )
  {
    v19 = 0LL;
    if ( a2 )
    {
      v9 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, int *))(*(_QWORD *)a2 + 48LL);
      if ( v9 == CImmersiveMonitor::IsConnected )
        CImmersiveMonitor::IsConnected(a2, &v18);
      else
        v9(a2, &v18);
      if ( v18 )
        Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&v19, a2);
    }
    v10 = v19;
    if ( !v19 )
    {
      v16 = *((_QWORD *)this + 62);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, struct IUnknown **))(*(_QWORD *)v16 + 72LL))(
                   v16,
                   0LL,
                   &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                   &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                   &v19);
      v10 = v19;
    }
    if ( Instance >= 0 )
    {
      v11 = *(__int64 (**)(void))(*(_QWORD *)v17[0] + 40LL);
      if ( (char *)v11 == (char *)CEnumerableObjectCollection::AddObject )
        v12 = CEnumerableObjectCollection::AddObject(v17[0], v10);
      else
        v12 = v11();
      Instance = v12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( Instance >= 0 )
    {
      v13 = **(__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))v17[0];
      if ( v13 == CEnumerableObjectCollection::QueryInterface )
        Interface = CEnumerableObjectCollection::QueryInterface(
                      v17[0],
                      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                      (void **)a3);
      else
        Interface = v13(v17[0], &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a3);
      Instance = Interface;
    }
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(v17);
  return (unsigned int)Instance;
}
