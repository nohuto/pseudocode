/*
 * XREFs of ?IsWUDFHostProcess@@YA_NXZ @ 0x1802F970C
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x1800A8824 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800D73D8 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

bool IsWUDFHostProcess(void)
{
  int v0; // ebx
  const WCHAR *FileNameW; // rax
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = g_tbIsWUDFHostProcess;
  if ( !g_tbIsWUDFHostProcess )
  {
    v0 = 2;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) - 1 <= 0x102 )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"WUDFHost.exe", -1, 1) == 2 )
        v0 = 1;
    }
    g_tbIsWUDFHostProcess = v0;
  }
  return v0 == 1;
}
