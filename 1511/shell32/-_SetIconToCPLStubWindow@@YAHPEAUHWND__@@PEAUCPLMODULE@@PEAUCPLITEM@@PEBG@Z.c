/*
 * XREFs of ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x180257DDC
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180256FDC (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 * Callees:
 *     SendNotify @ 0x1800BD994 (SendNotify.c)
 *     LoadIconWithScaleDown @ 0x1800DC8B4 (LoadIconWithScaleDown.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall _SetIconToCPLStubWindow(HWND a1, HINSTANCE *a2, HICON *a3, const unsigned __int16 *a4)
{
  unsigned int v8; // ebx
  int SystemMetrics; // ebx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-70h] BYREF
  HICON v14; // [rsp+48h] [rbp-60h]
  const unsigned __int16 *v15; // [rsp+50h] [rbp-58h]
  DWORD dwProcessId; // [rsp+58h] [rbp-50h] BYREF

  v8 = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
  {
    v12 = 0LL;
    memset_0(v13, 0, 0x20uLL);
    if ( !a3[5] && *((_DWORD *)a3 + 12) )
    {
      SystemMetrics = GetSystemMetrics(12);
      v10 = GetSystemMetrics(11);
      LoadIconWithScaleDown(a2[1], (PCWSTR)*((unsigned __int16 *)a3 + 24), v10, SystemMetrics, a3 + 5);
    }
    v14 = a3[5];
    v15 = a4;
    SendNotify((__int64)a1, (__int64)a1, 0xFFFFFE0C, (__int64)&v12);
    return 1;
  }
  return v8;
}
