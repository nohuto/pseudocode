/*
 * XREFs of ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180072910
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180075EA0 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180072590 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180072B60 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPerMonitorComponentCount@CImmersiveShellCreationBehavior@@UEAAJHPEAI@Z @ 0x18015D020 (-GetPerMonitorComponentCount@CImmersiveShellCreationBehavior@@UEAAJHPEAI@Z.c)
 *     ?CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z @ 0x18015D060 (-CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z.c)
 *     Template_qpqq @ 0x1801A4E28 (Template_qpqq.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x18041CB10 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::CreatePerMonitorComponents(CImmersiveMonitor *this, char a2)
{
  __int64 v4; // r8
  IUnknown **GITSitePtr; // rbx
  HRESULT v6; // ebx
  __int64 (__fastcall *v7)(CImmersiveShellCreationBehavior *__hidden, int, unsigned int *); // rax
  HRESULT PerMonitorComponentCount; // eax
  unsigned int i; // esi
  CImmersiveShellCreationBehavior *v10; // rbx
  __int64 (__fastcall *v11)(CImmersiveShellCreationBehavior *__hidden, int, unsigned int, const struct _GUID *, void **); // rax
  int PerMonitorComponent; // eax
  int v14; // [rsp+28h] [rbp-18h]
  struct IUnknown *v15; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v4 = *((_QWORD *)this + 9);
    v14 = *(_DWORD *)(v4 + 52);
    Template_qpqq(
      (_DWORD)this,
      (unsigned int)&Immersive_Monitor_CreatePerMonitorComponents,
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)v4,
      *(_DWORD *)(v4 + 48),
      v14,
      -2LL);
  }
  ppvOut = 0LL;
  GITSitePtr = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr((char *)this - 32, &v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         *GITSitePtr,
         &IID_IImmersiveShellCreationBehavior,
         &GUID_5d6c0d20_18bb_403c_becf_46e01ee3bfe4,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
  if ( v6 >= 0 )
  {
    v7 = *(__int64 (__fastcall **)(CImmersiveShellCreationBehavior *__hidden, int, unsigned int *))(*(_QWORD *)ppvOut
                                                                                                  + 72LL);
    if ( v7 == CImmersiveShellCreationBehavior::GetPerMonitorComponentCount )
      PerMonitorComponentCount = CImmersiveShellCreationBehavior::GetPerMonitorComponentCount(
                                   (CImmersiveShellCreationBehavior *)ppvOut,
                                   1,
                                   &v16);
    else
      PerMonitorComponentCount = v7((CImmersiveShellCreationBehavior *)ppvOut, 1, &v16);
    v6 = PerMonitorComponentCount;
    for ( i = 0; v6 >= 0 && i < v16; ++i )
    {
      v15 = 0LL;
      v10 = (CImmersiveShellCreationBehavior *)ppvOut;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
      v11 = *(__int64 (__fastcall **)(CImmersiveShellCreationBehavior *__hidden, int, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v10 + 80LL);
      if ( v11 == CImmersiveShellCreationBehavior::CreatePerMonitorComponent )
        PerMonitorComponent = CImmersiveShellCreationBehavior::CreatePerMonitorComponent(
                                v10,
                                1,
                                i,
                                &GUID_00000000_0000_0000_c000_000000000046,
                                (void **)&v15);
      else
        PerMonitorComponent = v11(v10, 1, i, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v15);
      v6 = PerMonitorComponent;
      if ( PerMonitorComponent >= 0 )
        v6 = CImmersiveMonitor::_ConnectObjectNoLock((CImmersiveMonitor *)((char *)this - 56), v15);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
    }
  }
  if ( a2 )
  {
    if ( v6 < 0 )
      goto LABEL_22;
    v6 = CImmersiveMonitor::SubscribeToServices(this);
    if ( v6 < 0 )
      goto LABEL_22;
    v6 = CImmersiveMonitor::PerformDelayedInitialization(this);
  }
  if ( v6 < 0 )
LABEL_22:
    CImmersiveMonitor::DestroyPerMonitorComponents(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v6;
}
