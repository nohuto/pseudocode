/*
 * XREFs of ?Invoke@?$ShellPositionerCallback@V_lambda_fac7afde47725998be053a309dc97ed4_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x1800EA9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPosition@TabletModePositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18005A2C0 (-GetPosition@TabletModePositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ @ 0x1800EAA70 (-GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EBF50 (-GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::ShellPositionerCallback<_lambda_fac7afde47725998be053a309dc97ed4_>::Invoke(
        __int64 a1,
        CDesktopPositioner *a2)
{
  CClassicWindowExternal *v4; // rcx
  __int64 (*v5)(void); // rax
  HWND Window; // rax
  void **v7; // r9
  HWND v8; // rdx
  const struct _GUID *v9; // r8
  int (*v10)(CDesktopPositioner *__hidden, HWND, const struct _GUID *, void **); // rax
  int Position; // eax
  unsigned int v12; // ebx
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *(CClassicWindowExternal **)(*(_QWORD *)(a1 + 40) + 168LL);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)CClassicWindowExternal::GetWindow )
    Window = CClassicWindowExternal::GetWindow(v4);
  else
    Window = (HWND)v5();
  v7 = *(void ***)(a1 + 64);
  v8 = Window;
  v9 = (const struct _GUID *)(a1 + 48);
  v10 = *(int (**)(CDesktopPositioner *__hidden, HWND, const struct _GUID *, void **))(*(_QWORD *)a2 + 24LL);
  if ( v10 == CDesktopPositioner::GetPosition )
  {
    Position = CDesktopPositioner::GetPosition(a2, v8, v9, v7);
  }
  else if ( (char *)v10 == (char *)TabletModePositioner::GetPosition )
  {
    Position = TabletModePositioner::GetPosition(a2, v8, v9, v7);
  }
  else
  {
    Position = ((__int64 (__fastcall *)(CDesktopPositioner *, HWND, const struct _GUID *, void **))v10)(a2, v8, v9, v7);
  }
  v12 = Position;
  if ( Position < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)Position,
      v14);
  else
    return 0;
  return v12;
}
