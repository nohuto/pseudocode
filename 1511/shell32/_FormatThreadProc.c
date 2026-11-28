/*
 * XREFs of _FormatThreadProc @ 0x1802CCE30
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ILCreateFromPathW @ 0x1800D71E0 (ILCreateFromPathW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHFormatDrive @ 0x18024DDE0 (SHFormatDrive.c)
 *     Stub_EnsureUniqueStubWithParent @ 0x1804F93C0 (Stub_EnsureUniqueStubWithParent.c)
 *     Stub_GetPosition @ 0x1804F949C (Stub_GetPosition.c)
 */

__int64 __fastcall FormatThreadProc(_DWORD *a1)
{
  LPITEMIDLIST v2; // rdi
  __int64 v3; // rcx
  HWND hwnd; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  WCHAR pszRoot; // [rsp+40h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_PropSheet_FormatThread_Start);
  PathBuildRootW(&pszRoot, a1[2]);
  v2 = ILCreateFromPathW(&pszRoot);
  if ( v2 )
  {
    Stub_GetPosition(0LL, *(_QWORD *)a1, &v6);
    if ( (unsigned int)Stub_EnsureUniqueStubWithParent(v3, v2, 2LL, v6, &hwnd) )
    {
      SHFormatDrive(hwnd, a1[2], a1[3], a1[4]);
      DestroyWindow(hwnd);
    }
    CoTaskMemFree(v2);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_PropSheet_FormatThread_Stop);
  return 0LL;
}
