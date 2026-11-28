/*
 * XREFs of ?Navigate@ViewWrapperBase@@UEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D500
 * Callers:
 *     ?SetVisible@HostedApplication@@UEAAJH@Z @ 0x180026300 (-SetVisible@HostedApplication@@UEAAJH@Z.c)
 *     ?s_UpdateNavigationLevel@CTaskWindow@@CAXPEAUIImmersiveApplicationInternal@@PEAUTASK_WINDOW@1@@Z @ 0x1800D9AD4 (-s_UpdateNavigationLevel@CTaskWindow@@CAXPEAUIImmersiveApplicationInternal@@PEAUTASK_WINDOW@1@@Z.c)
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x1801826D8 (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x180182758 (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ @ 0x18011E768 (-PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ.c)
 *     ?SetImportanceVectorForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@I@Z @ 0x180125150 (-SetImportanceVectorForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@I@Z.c)
 *     ?Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ @ 0x180172848 (-Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ.c)
 *     ?CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z @ 0x180172938 (-CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewWrapperBase::Navigate(__int64 a1, int a2)
{
  int v2; // esi
  char v4; // r14
  RTL_SRWLOCK *v5; // rdi
  HWND v6; // rbp
  int v7; // eax
  int v8; // ecx
  struct IUnknown *v9; // rdx
  ViewManagerBridge *v10; // rcx
  void (__fastcall *v11)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int); // rax
  __int64 v12; // r8
  _DWORD *v13; // rcx
  ViewManagerInteropTraceLogging *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = a2;
  if ( a2 == 5 )
  {
    v4 = 1;
    v2 = 4;
  }
  else
  {
    v4 = 0;
  }
  v5 = (RTL_SRWLOCK *)(a1 + 136);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
  v6 = *(HWND *)(a1 + 208);
  v7 = *(_DWORD *)(a1 + 224);
  if ( v2 == v7 )
  {
LABEL_16:
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    if ( v4 )
    {
      if ( v6 )
        SetForegroundWindow(v6);
    }
    return 0LL;
  }
  if ( v7 )
  {
    *(_DWORD *)(a1 + 224) = v2;
    if ( (*(_BYTE *)(a1 + 320) & 4) == 0 )
    {
      v8 = 2;
      if ( (unsigned int)(v2 - 4) <= 1 )
        v8 = 4;
      if ( v8 != ((*(unsigned __int16 *)(a1 + 244) >> 1) & 7) )
      {
        *(_WORD *)(a1 + 244) ^= ((unsigned __int8)*(_WORD *)(a1 + 244) ^ (unsigned __int8)(2 * v8)) & 0xE;
        v9 = *(struct IUnknown **)(a1 + 152);
        if ( v9 )
        {
          v10 = *(ViewManagerBridge **)(*(_QWORD *)(a1 + 128) + 424LL);
          v11 = *(void (__fastcall **)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int))(*(_QWORD *)v10 + 64LL);
          v12 = *(unsigned int *)(a1 + 244);
          if ( v11 == ViewManagerBridge::SetImportanceVectorForView )
            ViewManagerBridge::SetImportanceVectorForView(v10, v9, v12);
          else
            v11(v10, v9, v12);
          v13 = (_DWORD *)*((_QWORD *)ViewManagerInteropTraceLogging::Instance() + 1);
          if ( v13 )
          {
            if ( *v13 )
            {
              ViewManagerInteropTraceLogging::Instance();
              ViewManagerInteropTraceLogging::CommitImportanceVector_(
                v14,
                *(_DWORD *)(a1 + 108),
                (const union _RM_ACTIVITY_IMPORTANCE *)(a1 + 244));
            }
          }
        }
      }
    }
    ViewWrapperBase::PushDesiredNavigationLevelToDerivedClass((ViewWrapperBase *)(a1 - 8));
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x406,
    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
    (const char *)0x8007139FLL);
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  return 2147947423LL;
}
