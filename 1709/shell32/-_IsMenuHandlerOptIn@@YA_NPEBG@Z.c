/*
 * XREFs of ?_IsMenuHandlerOptIn@@YA_NPEBG@Z @ 0x180475F8C
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x180078694 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801F9F58 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

bool __fastcall _IsMenuHandlerOptIn(const unsigned __int16 *a1)
{
  bool v1; // bl
  HKEY hKey; // [rsp+30h] [rbp-98h] BYREF
  WCHAR SubKey[56]; // [rsp+40h] [rbp-88h] BYREF

  v1 = 0;
  if ( (int)StringCchPrintfW(SubKey, 49LL, L"CLSID\\%s", a1) >= 0
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
  {
    v1 = SHRegValueExists(hKey, L"ContextMenuOptIn", 0LL);
    RegCloseKey(hKey);
  }
  return v1;
}
