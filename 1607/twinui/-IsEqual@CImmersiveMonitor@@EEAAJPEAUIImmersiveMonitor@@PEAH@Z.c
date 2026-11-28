/*
 * XREFs of ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180072A80
 * Callers:
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x180019518 (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180033F00 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180090B20 (-ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_.c)
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180090BC0 (-OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlags@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x1800EA1C0 (-GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlag.c)
 * Callees:
 *     ?GetIdentityNoLock@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1800730E0 (-GetIdentityNoLock@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitor::IsEqual(CImmersiveMonitor *this, struct IImmersiveMonitor *a2, int *a3)
{
  int v6; // eax
  CImmersiveMonitor *v7; // rbx
  __int64 (__fastcall *v8)(CImmersiveMonitor *__hidden, unsigned int *); // rax
  int IdentityNoLock; // eax
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  CImmersiveMonitor *v12; // [rsp+50h] [rbp+18h] BYREF

  AcquireSRWLockShared(&SRWLock);
  *a3 = 0;
  v12 = 0LL;
  v6 = (**(__int64 (__fastcall ***)(struct IImmersiveMonitor *, GUID *, CImmersiveMonitor **))a2)(
         a2,
         &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
         &v12);
  v7 = v12;
  if ( v6 >= 0 )
  {
    v8 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, unsigned int *))(*(_QWORD *)v12 + 120LL);
    if ( v8 == CImmersiveMonitor::GetIdentityNoLock )
    {
      IdentityNoLock = CImmersiveMonitor::GetIdentityNoLock(v12, &v11);
    }
    else
    {
      IdentityNoLock = v8(v12, &v11);
      v7 = v12;
    }
    if ( IdentityNoLock >= 0 )
      *a3 = *(_DWORD *)(*((_QWORD *)this + 9) + 8LL) == v11;
  }
  if ( v7 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(CImmersiveMonitor *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  ReleaseSRWLockShared(&SRWLock);
  return 0LL;
}
