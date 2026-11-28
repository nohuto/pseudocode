/*
 * XREFs of ?QuerySizeConstraintsFromApp@CWin32ApplicationView@@UEAAJXZ @ 0x18026EE30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPrivilegedSizeConstraintsOperations@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIPrivilegedSizeConstraintsOperations@@@WRL@Microsoft@@XZ @ 0x1800CC65C (-GetPrivilegedSizeConstraintsOperations@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIPriv.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWin32ApplicationView::QuerySizeConstraintsFromApp(
        __int64 (__fastcall ***this)(CWin32ApplicationView *this, const struct _GUID *a2, void **a3))
{
  volatile int **PrivilegedSizeConstraintsOperations; // rax
  volatile int *v3; // rdi
  __int64 v4; // rbx
  struct IApplicationView *v5; // rdx
  __int64 WindowForView; // rax
  unsigned int v7; // ebx
  volatile int *v8; // rcx
  volatile int *v10; // [rsp+48h] [rbp+10h] BYREF

  PrivilegedSizeConstraintsOperations = ApplicationViewManagement::CGlobals::GetPrivilegedSizeConstraintsOperations(&v10);
  v3 = *PrivilegedSizeConstraintsOperations;
  v4 = *(_QWORD *)*PrivilegedSizeConstraintsOperations;
  WindowForView = ApplicationViewHelpers::GetWindowForView(this, v5);
  v7 = (*(__int64 (__fastcall **)(volatile int *, __int64))(v4 + 24))(v3, WindowForView);
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v7;
}
