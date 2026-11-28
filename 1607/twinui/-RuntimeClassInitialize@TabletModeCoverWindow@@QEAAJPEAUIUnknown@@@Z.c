/*
 * XREFs of ?RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z @ 0x180067164
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeCoverWindow@@AEAPEAUIUnknown@@@Z @ 0x180066AB0 (--$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAP.c)
 * Callees:
 *     ?CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ @ 0x180066E08 (-CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeCoverWindow::RuntimeClassInitialize(TabletModeCoverWindow *this, IUnknown *punk)
{
  HRESULT Service; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v11; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 96, &v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 128);
  Service = IUnknown_QueryService(
              punk,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              (void **)this + 16);
  v5 = Service;
  if ( Service < 0 )
  {
    v8 = 173LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)Service,
      v9);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((char *)this + 136);
  Service = IUnknown_QueryService(
              punk,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              (void **)this + 17);
  v5 = Service;
  if ( Service < 0 )
  {
    v8 = 174LL;
    goto LABEL_15;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 160);
  Service = IUnknown_QueryService(
              punk,
              &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
              &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
              (void **)this + 20);
  v5 = Service;
  if ( Service < 0 )
  {
    v8 = 175LL;
    goto LABEL_15;
  }
  v6 = *((_QWORD *)this + 22);
  if ( v6 )
  {
    *((_QWORD *)this + 22) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Service = IUnknown_QueryService(
              punk,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54,
              (void **)this + 22);
  v5 = Service;
  if ( Service < 0 )
  {
    v8 = 176LL;
    goto LABEL_15;
  }
  Service = TabletModeCoverWindow::CreateCoverWindow(this);
  v5 = Service;
  if ( Service < 0 )
  {
    v8 = 177LL;
    goto LABEL_15;
  }
  PostMessageW(*((HWND *)this + 11), 0x401u, 0LL, 0LL);
  v5 = 0;
LABEL_9:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v11);
  return v5;
}
