/*
 * XREFs of ?_LoadShellDefaultVerbCommand@@YAJPEBGPEAPEAG@Z @ 0x1802FB604
 * Callers:
 *     ?_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1802FAE24 (-_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180076930 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _LoadShellDefaultVerbCommand(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int v4; // ebx
  WCHAR *v5; // rcx
  LPCWCH lpString1[2]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v9[264]; // [rsp+250h] [rbp-238h] BYREF

  *a2 = 0LL;
  v4 = StringCchPrintfW(v8, 260LL, L"Software\\Classes\\%s\\shell", a1);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v4 = SHRegAllocData(HKEY_LOCAL_MACHINE, v8, 0LL, 2u, (void **)lpString1, 0LL);
  if ( v4 < 0 )
  {
LABEL_5:
    v5 = (WCHAR *)lpString1[0];
    goto LABEL_6;
  }
  v5 = (WCHAR *)lpString1[0];
  if ( *lpString1[0] )
  {
    if ( CompareStringOrdinal(lpString1[0], -1, L"none", -1, 1) != 2 )
      goto LABEL_7;
    goto LABEL_5;
  }
LABEL_6:
  CoTaskMemFree(v5);
  v4 = SHStrDupW(L"open", (LPWSTR *)lpString1);
LABEL_7:
  if ( v4 >= 0 )
  {
    v4 = StringCchPrintfW(v9, 260LL, L"Software\\Classes\\%s\\shell\\%s\\command", a1, lpString1[0]);
    if ( v4 >= 0 )
      v4 = SHRegAllocData(HKEY_LOCAL_MACHINE, v9, 0LL, 2u, (void **)a2, 0LL);
    CoTaskMemFree((LPVOID)lpString1[0]);
  }
  return (unsigned int)v4;
}
