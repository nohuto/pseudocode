/*
 * XREFs of ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x1802B6514
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802B590C (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     LUAGetUserType @ 0x18008CD78 (LUAGetUserType.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     LUAShouldElevate @ 0x18014F990 (LUAShouldElevate.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_ProcessTokenSplitWithAdmin@@YAHPEAH@Z @ 0x1802B67EC (-_ProcessTokenSplitWithAdmin@@YAHPEAH@Z.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z @ 0x1802B69E4 (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall _HandleUnmarkedLegacyCPL(
        HWND a1,
        const struct CPLEXECINFO *a2,
        const unsigned __int16 *a3,
        int a4,
        int *a5)
{
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  _DWORD v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v18[264]; // [rsp+50h] [rbp-B0h] BYREF

  v17[0] = 0;
  v15 = 0;
  v16 = 6;
  v8 = 1;
  v9 = 1;
  if ( !(unsigned int)CheckElevation((char *)a2 + 4, v17, 0LL, &v15, &v16) && !v16 )
  {
    v11 = v15;
    if ( v15 == 1 )
    {
      v13 = 0;
      if ( (int)LUAGetUserType(v10, (int *)&v14) < 0 || (int)LUAShouldElevate(v14, 1u, &v13) < 0 )
        goto LABEL_11;
      v15 = 0;
      if ( !v13 )
        goto LABEL_18;
      v13 = 0;
      if ( (unsigned int)_ProcessTokenSplitWithAdmin(&v13) )
      {
        v11 = v15;
        if ( v13 )
          v11 = 2;
        v15 = v11;
      }
      else
      {
LABEL_11:
        v11 = v15;
      }
    }
    if ( v11 == 2 )
    {
      if ( (int)StringCchPrintfW(v18, 260LL, L"%s%s", L"Shell32.dll,Control_RunDLL ", a3) >= 0 )
      {
        v8 = _ShellExecCplApplet(a1, L"RunLegacyCplElevated.exe", v18, a4, 0LL, 0LL);
LABEL_17:
        v9 = 0;
        goto LABEL_18;
      }
LABEL_16:
      v8 = 0;
      goto LABEL_17;
    }
    if ( v11 )
      goto LABEL_16;
  }
LABEL_18:
  *a5 = v8;
  return v9;
}
