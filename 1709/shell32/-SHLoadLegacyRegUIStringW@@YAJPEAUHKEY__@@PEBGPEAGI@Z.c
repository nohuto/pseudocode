/*
 * XREFs of ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x18025F6A4
 * Callers:
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x1801883C4 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x18044E6C0 (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHLoadLegacyRegUIStringW(HKEY a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  int v5; // edi

  *a3 = 0;
  v5 = SHLoadRegUIStringW(a1, L"LocalizedString", a3, 260LL);
  if ( v5 < 0 || !*a3 )
    return (unsigned int)SHLoadRegUIStringW(a1, &pszStart, a3, 260LL);
  return (unsigned int)v5;
}
