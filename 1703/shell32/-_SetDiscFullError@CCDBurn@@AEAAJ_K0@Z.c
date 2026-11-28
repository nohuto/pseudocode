/*
 * XREFs of ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x1801B6668
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x1801AD7F4 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801AE590 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x180010374 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_SetDiscFullError(IPropertyBag **this, unsigned __int64 a2, LONGLONG a3)
{
  LONGLONG v4; // r9
  const WCHAR *v6; // rax
  WCHAR *v7; // rbx
  WCHAR v9[40]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR pszBuf[40]; // [rsp+70h] [rbp-68h] BYREF

  v4 = a2;
  if ( a2 < 0x280000000LL )
  {
    if ( a2 < 0x40000000 )
    {
      if ( a2 >= 0x6400000 && a2 - a3 < 0x100000 )
        v4 = a3 + 0x100000;
    }
    else if ( a2 - a3 < 0xA00000 )
    {
      v4 = a3 + 10485760;
    }
  }
  else if ( a2 - a3 < 0x6400000 )
  {
    v4 = a3 + 104857600;
  }
  StrFormatByteSizeW(v4, pszBuf, 0x28u);
  StrFormatByteSizeW(a3, v9, 0x28u);
  v6 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 12576LL, pszBuf, v9);
  v7 = (WCHAR *)v6;
  if ( v6 )
  {
    PSPropertyBag_WriteStr(this[86], L"ChangeFilesText", v6);
    LocalFree(v7);
  }
  return 2147942512LL;
}
