/*
 * XREFs of ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005FDDC
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14001BC40 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14001E3A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     WPP_SF_lllll @ 0x140042278 (WPP_SF_lllll.c)
 *     ?RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z @ 0x14005DDE4 (-RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z.c)
 */

__int64 __fastcall IsLockScreenSlideshowAutoLockDisabled(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // ebx
  HKEY *v6; // rcx
  int v7; // edi
  int v8; // r15d
  int v9; // r14d
  int v10; // ecx
  DWORD lpcbData; // [rsp+28h] [rbp-48h]
  unsigned int v13; // [rsp+40h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v16 = 0LL;
  v6 = (HKEY *)*((_QWORD *)a1 + 3);
  v7 = 0;
  hKey = 0LL;
  v8 = 0;
  phkResult = 0LL;
  v9 = 0;
  if ( v6 )
  {
    if ( !(unsigned int)CUser::RegQuerySZ(v6, a2, a3, a4, (LPBYTE)&v16, lpcbData) )
    {
      v10 = (unsigned __int16)v16 - a0[0];
      if ( (unsigned __int16)v16 == a0[0] )
        v10 = WORD1(v16) - a0[1];
      if ( !v10 )
        v7 = 1;
    }
    if ( !RegOpenKeyExW(
            *(HKEY *)(*((_QWORD *)a1 + 3) + 216LL),
            L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
            0,
            0x20019u,
            &hKey) )
    {
      LOBYTE(v8) = RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) == 0;
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(*(HKEY *)(*((_QWORD *)a1 + 3) + 216LL), L"Control Panel\\Desktop", 0, 0x20019u, &phkResult) )
    {
      LOBYTE(v9) = RegQueryValueExW(phkResult, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) == 0;
      RegCloseKey(phkResult);
    }
  }
  v13 = 0;
  if ( !(unsigned int)CMachine::RegQueryDWORD(
                        (CMachine *)v6,
                        (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                        (const WCHAR *)L"NoLockScreenSlideshow",
                        0,
                        (BYTE *)&v13)
    && v13 == 1
    || !v7 && (v8 || v9) )
  {
    v4 = 1;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x47u,
      (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids,
      v4);
  }
  return v4;
}
