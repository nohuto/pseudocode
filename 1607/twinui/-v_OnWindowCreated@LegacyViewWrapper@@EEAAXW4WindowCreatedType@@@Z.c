/*
 * XREFs of ?v_OnWindowCreated@LegacyViewWrapper@@EEAAXW4WindowCreatedType@@@Z @ 0x1800CB490
 * Callers:
 *     ?WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z @ 0x18011CEA0 (-WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z.c)
 * Callees:
 *     ?GetVisibility@NavigationLevelHelper@LegacyViewWrapper@@QEBA?AW4Visibility@@XZ @ 0x1800CAEB8 (-GetVisibility@NavigationLevelHelper@LegacyViewWrapper@@QEBA-AW4Visibility@@XZ.c)
 *     ?SendViewStateToWindow@LegacyViewWrapper@@AEAAX_N@Z @ 0x1800CB148 (-SendViewStateToWindow@LegacyViewWrapper@@AEAAX_N@Z.c)
 *     ?SendVisibilityToWindow@LegacyViewWrapper@@AEAAXW4Visibility@@@Z @ 0x1800CB1D8 (-SendVisibilityToWindow@LegacyViewWrapper@@AEAAXW4Visibility@@@Z.c)
 *     ?AddWindowToView@ViewManagerBridge@@UEAAJPEAUIUnknown@@I@Z @ 0x180124F20 (-AddWindowToView@ViewManagerBridge@@UEAAJPEAUIUnknown@@I@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall LegacyViewWrapper::v_OnWindowCreated(__int64 a1, int a2)
{
  unsigned int *v2; // rsi
  BOOL Visibility; // eax
  struct IUnknown *v5; // rdx
  __int64 v6; // r8
  ViewManagerBridge *v7; // rcx
  __int64 (__fastcall *v8)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int); // rax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned int *)(a1 + 400);
  if ( *(_DWORD *)(a1 + 400) )
  {
    if ( a2 != 1 )
    {
      if ( *(_DWORD *)(a1 + 416) == 1 && !GetWindowRect(*(HWND *)(a1 + 216), (LPRECT)(a1 + 168)) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xA7,
          (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\ntuserviewwrapper.cpp",
          v9);
      LegacyViewWrapper::SendViewStateToWindow((LegacyViewWrapper *)(a1 - 8), 0);
      Visibility = LegacyViewWrapper::NavigationLevelHelper::GetVisibility(v2);
      LegacyViewWrapper::SendVisibilityToWindow(a1 - 8, Visibility);
      v5 = *(struct IUnknown **)(a1 + 160);
      if ( v5 )
      {
        v6 = *(unsigned int *)(a1 + 216);
        v7 = *(ViewManagerBridge **)(*(_QWORD *)(a1 + 136) + 424LL);
        v8 = *(__int64 (__fastcall **)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int))(*(_QWORD *)v7 + 128LL);
        if ( v8 == ViewManagerBridge::AddWindowToView )
          ViewManagerBridge::AddWindowToView(v7, v5, v6);
        else
          v8(v7, v5, v6);
      }
    }
  }
  else
  {
    PostMessageW(*(HWND *)(a1 + 216), 0x10u, 0LL, 0LL);
  }
}
