/*
 * XREFs of ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x1800072E8
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180007538 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x180095ED0 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char __fastcall COpenControlPanel::_MapLegacyName(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        bool *a5)
{
  wchar_t **v5; // rdi
  char v8; // bl
  int v9; // ebp
  HKEY phkResult; // [rsp+30h] [rbp-248h] BYREF
  WCHAR SubKey[256]; // [rsp+40h] [rbp-238h] BYREF

  v5 = &off_1805B3328;
  v8 = 0;
  v9 = 0;
  *a5 = 0;
  *a3 = 0;
  do
  {
    if ( v8 )
      return v8;
    if ( CompareStringOrdinal(a2, -1, *(v5 - 1), -1, 1) == 2 )
    {
      StringCchCopyW(a3, 0x104uLL, *v5);
      v8 = 1;
      *a5 = *((_BYTE *)v5 + 8);
    }
    ++v9;
    v5 += 3;
  }
  while ( (unsigned __int64)v9 < 0x1C );
  if ( !v8
    && (int)StringCchPrintfW(
              SubKey,
              0x100uLL,
              L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
              a2) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &phkResult) )
  {
    if ( (int)SHRegGetStringEx(phkResult, 0LL, L"AppletCanonicalName", 2, a3, 0x104u) < 0 )
    {
      if ( (int)SHRegGetStringEx(phkResult, 0LL, L"ShellExecute", 268435462, a3, 0x104u) < 0 )
      {
LABEL_15:
        RegCloseKey(phkResult);
        return v8;
      }
      *a5 = 1;
    }
    else
    {
      *a5 = 0;
    }
    v8 = 1;
    goto LABEL_15;
  }
  return v8;
}
