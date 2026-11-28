/*
 * XREFs of ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x180040260
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18003F754 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x1802FBC4C (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x18003FC90 (-_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetBrowserProgIdsFromRegistry(const unsigned __int16 *a1, unsigned __int16 (*a2)[2][39])
{
  HKEY *v3; // rbx
  int v5; // edi
  int String; // r8d
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = (HKEY *)&unk_180613D10;
  v5 = 0;
  String = -2147024894;
  do
  {
    if ( (unsigned __int64)v5 >= 2 )
      break;
    String = SHRegGetStringEx(*v3, L"Software\\RegisteredApplications", a1, 2, v8, 0x104u);
    if ( String >= 0 )
      String = _EnumerateBrowserProgIdsFromAppRegPath(*v3, v8, a2);
    ++v5;
    ++v3;
  }
  while ( String < 0 );
  return (unsigned int)String;
}
