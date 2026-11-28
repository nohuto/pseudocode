/*
 * XREFs of ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x1803BE3E0
 * Callers:
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x1800110F0 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1803BE340 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     SHMapCmdIDToHelpText @ 0x1804F6D80 (SHMapCmdIDToHelpText.c)
 */

__int64 __fastcall COpenWithMenu::_GetHelpText(
        COpenWithMenu *this,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int a5)
{
  char v5; // si
  int v9; // ebx
  _DWORD *v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rdi
  WCHAR Buffer[80]; // [rsp+30h] [rbp-E8h] BYREF

  v5 = a3;
  v9 = SHMapCmdIDToHelpText(a2, a3, g_hinst, &off_1805EC420, a4, a5);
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
        if ( (v5 & 4) != 0 )
        {
          LoadStringW(g_hinst, 0x1504u, Buffer, 80);
          return (unsigned int)StringCchPrintfW((unsigned __int16 *)a4, a5, Buffer, v12);
        }
        else
        {
          LoadStringA(g_hinst, 0x1504u, (LPSTR)Buffer, 80);
          return (unsigned int)StringCchPrintfA(a4, a5, (const char *)Buffer, v12);
        }
      }
    }
  }
  return (unsigned int)v9;
}
