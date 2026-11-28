/*
 * XREFs of CPL_Open @ 0x1802B6DA4
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180095FA0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803D12F0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802B590C (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     CPL_LaunchRunDLLProcess @ 0x1802B6CC4 (CPL_LaunchRunDLLProcess.c)
 */

__int64 __fastcall CPL_Open(unsigned __int64 a1, HWND a2, int a3, struct IUnknown *a4)
{
  unsigned int v4; // edi
  WCHAR *v8; // rbx
  unsigned int v10[4]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-248h] BYREF

  v4 = 0;
  v8 = (WCHAR *)a1;
  if ( (a1 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    if ( !LoadStringW(g_hinst, a1, Buffer, 260) )
      return v4;
    v8 = Buffer;
  }
  if ( v8 )
  {
    v10[0] = 0;
    if ( a3 )
      return (unsigned int)CPL_LaunchRunDLLProcess((__int64)v8, a2, a3, (HINSTANCE)a4);
    v4 = CPL_SwitchToOrLaunch(0LL, (HINSTANCE)a2, v8, 1, 2, v10, a4);
    if ( !v4 && v10[0] != 1223 )
      return (unsigned int)CPL_LaunchRunDLLProcess((__int64)v8, a2, a3, (HINSTANCE)a4);
  }
  return v4;
}
