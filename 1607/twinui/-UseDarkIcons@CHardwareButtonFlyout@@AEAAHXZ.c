/*
 * XREFs of ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x180569384
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180271DD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180568EE4 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHardwareButtonFlyout::UseDarkIcons(CHardwareButtonFlyout *this)
{
  unsigned int v1; // ebx
  int v2; // edi
  BOOL v3; // ecx
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+24h] [rbp-14h]
  int v7; // [rsp+2Ch] [rbp-Ch]

  v1 = 0;
  v2 = 0;
  v6 = 0LL;
  v7 = 0;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    v2 = v6 & 1;
  v3 = GetSysColor(5) != 0xFFFFFF;
  if ( v2 )
    LOBYTE(v1) = !v3;
  return v1;
}
