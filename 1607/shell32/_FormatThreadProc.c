/*
 * XREFs of _FormatThreadProc @ 0x180317890
 * Callers:
 *     <none>
 * Callees:
 *     ILCreateFromPathW @ 0x18008C1E0 (ILCreateFromPathW.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18027BC4C (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18027BD28 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     SHFormatDrive @ 0x1802AA690 (SHFormatDrive.c)
 */

__int64 __fastcall FormatThreadProc(HWND *a1)
{
  const struct _ITEMIDLIST_ABSOLUTE *v2; // rdi
  HWND v3; // rcx
  __int64 v4; // rcx
  HWND hwnd; // [rsp+30h] [rbp-28h] BYREF
  struct tagPOINT v7; // [rsp+38h] [rbp-20h] BYREF
  WCHAR pszRoot; // [rsp+40h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_PropSheet_FormatThread_Start);
  PathBuildRootW(&pszRoot, *((_DWORD *)a1 + 2));
  v2 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCreateFromPathW(&pszRoot);
  if ( v2 )
  {
    Stub_GetPosition(0LL, *a1, &v7);
    if ( (unsigned int)Stub_EnsureUniqueStubWithParent(v3, v2, 2, v7, &hwnd) )
    {
      SHFormatDrive(hwnd, *((_DWORD *)a1 + 2), *((_DWORD *)a1 + 3), *((_DWORD *)a1 + 4));
      DestroyWindow(hwnd);
    }
    CoTaskMemFree(v2);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &ShellTask_PropSheet_FormatThread_Stop);
  return 0LL;
}
