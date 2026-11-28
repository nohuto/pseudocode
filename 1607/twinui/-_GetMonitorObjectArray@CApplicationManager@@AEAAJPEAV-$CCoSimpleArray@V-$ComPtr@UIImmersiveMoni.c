/*
 * XREFs of ?_GetMonitorObjectArray@CApplicationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@PEAPEAUIObjectArray@@PEA_N@Z @ 0x18000DAD8
 * Callers:
 *     ?_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000DE74 (-_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTO.c)
 * Callees:
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x18000D9B4 (-_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArr.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180073840 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076540 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180076920 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::_GetMonitorObjectArray(
        CApplicationManager *this,
        _QWORD *a2,
        void **a3,
        _BYTE *a4)
{
  const struct _GUID *v8; // rdx
  int v9; // ecx
  int Instance; // eax
  __int64 v11; // rbx
  unsigned __int64 i; // rdi
  CImmersiveMonitor *v13; // rcx
  __int64 (__fastcall *v14)(CImmersiveMonitor *__hidden, int *); // rax
  struct IUnknown *v15; // rdx
  __int64 (__fastcall *v16)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rax
  __int64 (__fastcall *v17)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  CEnumerableObjectCollection *v20[2]; // [rsp+20h] [rbp-10h] BYREF
  int v21; // [rsp+70h] [rbp+40h] BYREF
  int v22; // [rsp+78h] [rbp+48h] BYREF

  v20[1] = (CEnumerableObjectCollection *)-2LL;
  *a4 = 0;
  *a3 = 0LL;
  v20[0] = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(v20);
  Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)v20);
  v11 = Instance;
  if ( Instance >= 0 )
  {
    for ( i = 0LL; i < a2[1]; ++i )
    {
      if ( v11 < 0 )
        break;
      v13 = *(CImmersiveMonitor **)(*a2 + 8 * i);
      v14 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, int *))(*(_QWORD *)v13 + 48LL);
      if ( v14 == CImmersiveMonitor::IsConnected )
        CImmersiveMonitor::IsConnected(v13, &v21);
      else
        v14(v13, &v21);
      if ( v21 )
      {
        v15 = *(struct IUnknown **)(*a2 + 8 * i);
        v16 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)v20[0]
                                                                                                 + 40LL);
        if ( v16 == CEnumerableObjectCollection::AddObject )
          CEnumerableObjectCollection::AddObject(v20[0], v15);
        else
          v16(v20[0], v15);
      }
    }
    (*(void (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)v20[0] + 24LL))(v20[0], &v22);
    if ( v22 )
    {
      v17 = **(__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))v20[0];
      if ( v17 == CEnumerableObjectCollection::QueryInterface )
        Interface = CEnumerableObjectCollection::QueryInterface(v20[0], &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, a3);
      else
        Interface = v17(v20[0], &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, a3);
    }
    else
    {
      *a4 = 1;
      Interface = CApplicationManager::_GetSingleMonitorObjectArray(this, 0LL, (struct IObjectArray **)a3);
    }
    LODWORD(v11) = Interface;
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(v20);
  return (unsigned int)v11;
}
