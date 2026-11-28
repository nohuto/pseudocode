/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@CStartSizingFrame@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18037B9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x180189BD4 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x180189BE8 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CancelWaitForWindowReadyForPresentation@CStartSizingFrame@@AEAAXXZ @ 0x18037B564 (-CancelWaitForWindowReadyForPresentation@CStartSizingFrame@@AEAAXXZ.c)
 *     ?UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z @ 0x18037BDC0 (-UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStartSizingFrame::OnClientWindowReadyForPresentationChanged(
        CStartSizingFrame *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  __int64 v5; // rcx
  int BottomBorder; // eax
  int updated; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  _BYTE v11[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v13[2]; // [rsp+30h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v13[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  CStartSizingFrame::CancelWaitForWindowReadyForPresentation(this);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  (**(void (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *))a2)(
    a2,
    &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
    &v12);
  v5 = *(_QWORD *)(*((_QWORD *)this + 2) + 32LL);
  if ( !v5 || (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v5 + 72LL))(v5, v12, v11) < 0 || !v11[0] )
  {
LABEL_13:
    v8 = 0;
    goto LABEL_14;
  }
  if ( !*((_QWORD *)this + 19) )
  {
LABEL_11:
    if ( *((_BYTE *)this + 204) )
      PostMessageW(*((HWND *)this + 1), 0x401u, 0LL, 0LL);
    goto LABEL_13;
  }
  *((_DWORD *)this + 50) = (int)*(float *)(*((_QWORD *)this + 2) + 56LL) + CStartSizingFrame::GetTopBorder(this);
  GetClientRect(*((HWND *)this + 1), &Rect);
  Rect.top = *((_DWORD *)this + 50);
  BottomBorder = CStartSizingFrame::GetBottomBorder(this);
  Rect.bottom -= BottomBorder;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 160, (__int64)v13);
  updated = CStartSizingFrame::UpdateBackgroundTransform(this, &Rect);
  v8 = updated;
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14));
    v8 = updated;
    if ( updated < 0 )
    {
      v9 = 412LL;
      goto LABEL_9;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v13);
    goto LABEL_11;
  }
  v9 = 411LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
    (const char *)(unsigned int)updated);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v13);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  return v8;
}
