/*
 * XREFs of TaihangCore::GetLocalAppDataLowFolder @ 0x1802730A4
 * Callers:
 *     TaihangCore::IsUnderLocalAppDataLow @ 0x1802734C0 (TaihangCore--IsUnderLocalAppDataLow.c)
 *     TaihangCore::UdxWriteLog @ 0x180274364 (TaihangCore--UdxWriteLog.c)
 * Callees:
 *     <none>
 */

char __fastcall TaihangCore::GetLocalAppDataLowFolder(wchar_t *Destination, int a2)
{
  rsize_t v2; // rdi
  char v4; // bl
  PWSTR ppszPath; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  v4 = 0;
  if ( SHGetKnownFolderPath(&FOLDERID_LocalAppDataLow, 0, 0LL, &ppszPath) >= 0 )
  {
    wcscpy_s(Destination, v2, (const wchar_t *)ppszPath);
    LocalFree(ppszPath);
    return 1;
  }
  return v4;
}
