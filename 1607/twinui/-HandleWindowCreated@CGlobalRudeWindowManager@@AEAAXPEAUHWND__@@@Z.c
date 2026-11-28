/*
 * XREFs of ?HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CDA0
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18010B920 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18010A940 (-IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18010A9D0 (-IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010BE60 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlobalRudeWindowManager::HandleWindowCreated(CGlobalRudeWindowManager *this, HWND a2)
{
  RudeWindowWin32Functions *v4; // rcx
  BOOL (__fastcall *v5)(RudeWindowWin32Functions *, HWND); // rax
  BOOL v6; // eax
  RudeWindowWin32Functions *v7; // rcx
  char (__fastcall *v8)(RudeWindowWin32Functions *, HWND); // rax
  RudeWindowWin32Functions *v10; // rcx
  bool (__fastcall *v11)(RudeWindowWin32Functions *, HWND); // rax
  bool IsAppWindow; // al

  v4 = (RudeWindowWin32Functions *)*((_QWORD *)this + 89);
  v5 = *(BOOL (__fastcall **)(RudeWindowWin32Functions *, HWND))(*(_QWORD *)v4 + 80LL);
  if ( v5 == RudeWindowWin32Functions::IsWindowVisible )
    v6 = IsWindowVisible(a2);
  else
    v6 = v5(v4, a2);
  if ( v6 )
  {
    v7 = (RudeWindowWin32Functions *)*((_QWORD *)this + 89);
    v8 = *(char (__fastcall **)(RudeWindowWin32Functions *, HWND))(*(_QWORD *)v7 + 72LL);
    if ( !(v8 == RudeWindowWin32Functions::IsWindowCloaked
         ? RudeWindowWin32Functions::IsWindowCloaked(v7, a2)
         : v8(v7, a2)) )
    {
      v10 = (RudeWindowWin32Functions *)*((_QWORD *)this + 89);
      v11 = *(bool (__fastcall **)(RudeWindowWin32Functions *, HWND))(*(_QWORD *)v10 + 64LL);
      if ( v11 == RudeWindowWin32Functions::IsAppWindow )
        IsAppWindow = RudeWindowWin32Functions::IsAppWindow(v10, a2);
      else
        IsAppWindow = v11(v10, a2);
      if ( IsAppWindow )
        CGlobalRudeWindowManager::RecalculateRudeWindowState(
          (HRESULT (__fastcall ****)(CEnumerableObjectCollection *, const struct _GUID *, void **))this,
          1,
          (__int64)a2);
    }
  }
}
