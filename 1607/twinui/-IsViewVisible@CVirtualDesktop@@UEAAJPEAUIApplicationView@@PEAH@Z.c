/*
 * XREFs of ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180147600
 * Callers:
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@@Z @ 0x18005CE10 (-_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV-$CCoSim.c)
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1801454C8 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180146C90 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1801480F0 (-AcquireShared@CVirtualDesktopLock@@UEAA-AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktop::IsViewVisible(CVirtualDesktop *this, RTL_SRWLOCK *a2, int *a3)
{
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64, PSRWLOCK *); // rax
  CVirtualDesktopVisibilityPolicy *v8; // rcx
  bool (__fastcall *v9)(CVirtualDesktopVisibilityPolicy *, RTL_SRWLOCK *, struct IVirtualDesktop *); // rax
  bool IsVisible; // al
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v6 = *((_QWORD *)this + 6);
  v7 = *(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)v6 + 24LL);
  if ( (char *)v7 == (char *)CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(v6, &SRWLock);
  else
    v7(v6, &SRWLock);
  v8 = (CVirtualDesktopVisibilityPolicy *)*((_QWORD *)this + 5);
  v9 = *(bool (__fastcall **)(CVirtualDesktopVisibilityPolicy *, RTL_SRWLOCK *, struct IVirtualDesktop *))(*(_QWORD *)v8 + 24LL);
  if ( v9 == CVirtualDesktopVisibilityPolicy::IsVisible )
    IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(v8, a2, this);
  else
    IsVisible = v9(v8, a2, this);
  *a3 = IsVisible;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return 0LL;
}
