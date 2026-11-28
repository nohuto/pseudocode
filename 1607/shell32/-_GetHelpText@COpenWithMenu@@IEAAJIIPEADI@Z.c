/*
 * XREFs of ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x1803CD550
 * Callers:
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180018F20 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802852D8 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1803CD4B0 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

__int64 __fastcall COpenWithMenu::_GetHelpText(
        COpenWithMenu *this,
        unsigned int a2,
        char a3,
        WCHAR *a4,
        unsigned int a5)
{
  int v9; // ebx
  _DWORD *v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rdi
  WCHAR Buffer[80]; // [rsp+30h] [rbp-E8h] BYREF

  v9 = SHMapCmdIDToHelpText((const CHAR *)a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_18058C108, a4, a5);
  if ( v9 < 0 )
  {
    v10 = (_DWORD *)*((_QWORD *)this + 9);
    if ( v10 )
      LODWORD(v10) = *v10;
    v11 = a2 - 2;
    if ( v11 < (int)v10 )
    {
      v12 = *((_QWORD *)g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v11) + 2);
      if ( v12 )
      {
        if ( (a3 & 4) != 0 )
        {
          LoadStringW(g_hinst, 0x1504u, Buffer, 80);
          return (unsigned int)StringCchPrintfW(a4, a5, Buffer, v12);
        }
        else
        {
          LoadStringA(g_hinst, 0x1504u, (LPSTR)Buffer, 80);
          return (unsigned int)StringCchPrintfA((char *)a4, a5, (const char *)Buffer, v12);
        }
      }
    }
  }
  return (unsigned int)v9;
}
