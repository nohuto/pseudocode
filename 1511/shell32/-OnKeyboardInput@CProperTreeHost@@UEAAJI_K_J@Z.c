/*
 * XREFs of ?OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z @ 0x180411730
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1800A080C (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180412798 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnKeyboardInput(CProperTreeHost *this, int a2, __int64 a3)
{
  struct IShellItem *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( ((a2 - 256) & 0xFFFFFFFB) == 0
    && (a3 == 13 || a3 == 32)
    && GetKeyState(17) >= 0
    && GetKeyState(18) >= 0
    && *((_QWORD *)this + 10)
    && (int)CProperTreeHost::_GetSelectedItem((CProperTreeHost *)((char *)this - 328), &v5) >= 0 )
  {
    CProperTreeHost::_NavigateTo((CProperTreeHost *)((char *)this - 328), v5);
    ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  }
  return 0LL;
}
