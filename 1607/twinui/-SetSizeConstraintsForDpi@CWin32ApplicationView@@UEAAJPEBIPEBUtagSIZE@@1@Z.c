/*
 * XREFs of ?SetSizeConstraintsForDpi@CWin32ApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z @ 0x18009D160
 * Callers:
 *     ?SizeConstraintsQueried@CWin32ApplicationView@@UEAAJIUtagSIZE@@0@Z @ 0x18009CFF0 (-SizeConstraintsQueried@CWin32ApplicationView@@UEAAJIUtagSIZE@@0@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ?GetViewManager@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@VCApplicationViewManager@@@WRL@Microsoft@@XZ @ 0x1800CC6DC (-GetViewManager@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@VCApplicationViewManager@@@WRL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSizeConstraintsForDpi@AppSizeConstraintsCache@@EEBA?AUAPP_SIZE_CONSTRAINTS@@I@Z @ 0x1801724A0 (-GetSizeConstraintsForDpi@AppSizeConstraintsCache@@EEBA-AUAPP_SIZE_CONSTRAINTS@@I@Z.c)
 *     ?SetSizeConstraintsForDpi@AppSizeConstraintsCache@@EEAAJIAEBUAPP_SIZE_CONSTRAINTS@@@Z @ 0x180172580 (-SetSizeConstraintsForDpi@AppSizeConstraintsCache@@EEAAJIAEBUAPP_SIZE_CONSTRAINTS@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWin32ApplicationView::SetSizeConstraintsForDpi(
        CWin32ApplicationView *this,
        const unsigned int *a2,
        const struct tagSIZE *a3,
        const struct tagSIZE *a4)
{
  __int64 v8; // rcx
  void (__fastcall *v9)(__int64, __int128 *, __int64); // rax
  __int64 v10; // r8
  AppSizeConstraintsCache *v11; // rcx
  __int64 (__fastcall *v12)(AppSizeConstraintsCache *__hidden, unsigned int, const struct APP_SIZE_CONSTRAINTS *); // rax
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 ViewManager; // rax
  volatile int *v17; // rdx
  __int64 v18; // r10
  __int64 v19; // r10
  __int128 v21; // [rsp+28h] [rbp-28h] BYREF
  __int128 v22; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int128 v24; // [rsp+80h] [rbp+30h] BYREF
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+40h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 32, (__int64)&SRWLock);
  v8 = *((_QWORD *)this + 22);
  v9 = *(void (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v8 + 24LL);
  v10 = *a2;
  if ( (char *)v9 == (char *)AppSizeConstraintsCache::GetSizeConstraintsForDpi )
    AppSizeConstraintsCache::GetSizeConstraintsForDpi(v8, &v21, v10);
  else
    v9(v8, &v21, v10);
  *((struct tagSIZE *)&v24 + 1) = *a4;
  *(struct tagSIZE *)&v24 = *a3;
  v22 = v24;
  if ( v21 != v24 )
  {
    v11 = (AppSizeConstraintsCache *)*((_QWORD *)this + 22);
    v12 = *(__int64 (__fastcall **)(AppSizeConstraintsCache *__hidden, unsigned int, const struct APP_SIZE_CONSTRAINTS *))(*(_QWORD *)v11 + 32LL);
    v13 = *a2;
    if ( v12 == AppSizeConstraintsCache::SetSizeConstraintsForDpi )
      v14 = AppSizeConstraintsCache::SetSizeConstraintsForDpi(v11, v13, (const struct APP_SIZE_CONSTRAINTS *)&v22);
    else
      v14 = v12(v11, v13, (const struct APP_SIZE_CONSTRAINTS *)&v22);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26C,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
        (const char *)(unsigned int)v14,
        -2);
      goto LABEL_15;
    }
    ViewManager = ApplicationViewManagement::CGlobals::GetViewManager(&v24);
    CApplicationViewManager::RaiseApplicationViewChanged(
      (CWin32ApplicationView *)(*(_QWORD *)ViewManager + 104LL),
      this,
      15,
      0LL);
    v18 = v24;
    if ( (_QWORD)v24 )
    {
      *(_QWORD *)&v24 = 0LL;
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v18 + 172), v17) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v19 + 56) + 64LL))(v19 + 56, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
  }
  v15 = 0;
LABEL_15:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v15;
}
