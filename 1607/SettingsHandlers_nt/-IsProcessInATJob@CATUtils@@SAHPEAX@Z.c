/*
 * XREFs of ?IsProcessInATJob@CATUtils@@SAHPEAX@Z @ 0x18029AD78
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18029A238 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartSettingsCopier@SettingsCopier@@SAJXZ @ 0x18029AB08 (-StartSettingsCopier@SettingsCopier@@SAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CATUtils::IsProcessInATJob(HANDLE ProcessHandle)
{
  unsigned int v1; // ebx
  BOOL v3; // esi
  HANDLE v4; // rbp
  BOOL Result; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Result = 0;
  v3 = 0;
  v4 = OpenJobObjectW(4u, 0, L"WinlogonAccess");
  if ( v4 )
  {
    if ( !ProcessHandle )
      ProcessHandle = GetCurrentProcess();
    v3 = IsProcessInJob(ProcessHandle, v4, &Result);
    CloseHandle(v4);
  }
  if ( Result && v3 )
    return 1;
  return v1;
}
