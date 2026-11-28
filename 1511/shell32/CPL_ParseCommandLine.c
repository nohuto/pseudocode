/*
 * XREFs of CPL_ParseCommandLine @ 0x18042F784
 * Callers:
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x180256980 (-CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180256FDC (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x18042F600 (-CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z.c)
 */

__int16 __fastcall CPL_ParseCommandLine(
        unsigned __int16 *a1,
        __int64 a2,
        int *a3,
        unsigned __int16 *a4,
        __int64 a5,
        char **a6,
        unsigned __int16 *a7,
        int a8)
{
  char *v10; // rax
  char *v11; // rbp
  char *v12; // rax
  char *v13; // rbx
  WCHAR pszSrc[8]; // [rsp+20h] [rbp-38h] BYREF

  v10 = CPL_ParseToSeparator(a1, (char *)a7, 0x104uLL, 1);
  v11 = v10;
  if ( a8 )
  {
    v11 = CPL_ParseToSeparator(pszSrc, v10, 8uLL, 0);
    *a3 = StrToIntW(pszSrc);
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  v12 = CPL_ParseToSeparator(a4, v11, 0x104uLL, 0);
  v13 = v12;
  if ( a4 )
    LOWORD(v12) = SHStripMneumonicW(a4);
  if ( a6 )
    *a6 = v13;
  return (__int16)v12;
}
