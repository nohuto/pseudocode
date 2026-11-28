/*
 * XREFs of ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x1802057C0
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x18020498C (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x1800C2C88 (LoadIconWithScaleDown.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     SendNotify @ 0x1804B3D24 (SendNotify.c)
 */

__int64 __fastcall _SetIconToCPLStubWindow(HWND a1, HINSTANCE *a2, HICON *a3, const unsigned __int16 *a4)
{
  unsigned int v8; // ebx
  int SystemMetrics; // ebx
  int v10; // eax
  _BYTE v12[24]; // [rsp+30h] [rbp-78h] BYREF
  HICON v13; // [rsp+48h] [rbp-60h]
  const unsigned __int16 *v14; // [rsp+50h] [rbp-58h]
  DWORD dwProcessId; // [rsp+58h] [rbp-50h] BYREF

  v8 = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
  {
    memset_0(v12, 0, 0x28uLL);
    if ( !a3[5] && *((_DWORD *)a3 + 12) )
    {
      SystemMetrics = GetSystemMetrics(12);
      v10 = GetSystemMetrics(11);
      LoadIconWithScaleDown(a2[1], (PCWSTR)*((unsigned __int16 *)a3 + 24), v10, SystemMetrics, a3 + 5);
    }
    v13 = a3[5];
    v14 = a4;
    SendNotify(a1, a1, 4294966796LL, v12);
    return 1;
  }
  return v8;
}
