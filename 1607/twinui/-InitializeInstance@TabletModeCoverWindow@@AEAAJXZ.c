/*
 * XREFs of ?InitializeInstance@TabletModeCoverWindow@@AEAAJXZ @ 0x180066F28
 * Callers:
 *     ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800672A0 (-v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z @ 0x1800670F0 (-TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180067CAC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeCoverWindow::InitializeInstance(TabletModeCoverWindow *this)
{
  char *v2; // rsi
  IUnknown **GITSitePtr; // rax
  HRESULT Service; // ebx
  CImmersiveMonitor *v5; // rcx
  int (*v6)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  struct tagRECT *v7; // rdx
  int WorkArea; // eax
  TabletModeHelpers *v9; // rcx
  bool IsTabletMode; // al
  int v11; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-38h]
  int v15; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v17; // [rsp+60h] [rbp+8h] BYREF
  char v18; // [rsp+68h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 96, &v17);
  v2 = (char *)this + 120;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  GITSitePtr = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr(this, &v18);
  Service = IUnknown_QueryService(
              *GITSitePtr,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)this + 15);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
  if ( Service < 0 )
  {
    v13 = 389LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)Service,
      v14);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v17);
LABEL_13:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 96, &v17);
    *((_BYTE *)this + 184) = 0;
    ShowWindow(*((HWND *)this + 11), 0);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v17);
    return (unsigned int)Service;
  }
  v5 = *(CImmersiveMonitor **)v2;
  v6 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(**(_QWORD **)v2 + 88LL);
  v7 = (struct tagRECT *)((char *)this + 188);
  if ( v6 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(v5, v7);
  else
    WorkArea = ((__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))v6)(v5, v7);
  Service = WorkArea;
  if ( WorkArea < 0 )
  {
    v13 = 390LL;
    goto LABEL_11;
  }
  SetWindowPos(
    *((HWND *)this + 11),
    0LL,
    *((_DWORD *)this + 47),
    *((_DWORD *)this + 48),
    *((_DWORD *)this + 49) - *((_DWORD *)this + 47),
    *((_DWORD *)this + 50) - *((_DWORD *)this + 48),
    0x14u);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v17);
  IsTabletMode = TabletModeHelpers::IsTabletMode(v9);
  v11 = TabletModeCoverWindow::TabletModeChanged((TabletModeCoverWindow *)((char *)this + 64), IsTabletMode);
  Service = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18B,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)v11,
      v15);
    goto LABEL_13;
  }
  return 0;
}
