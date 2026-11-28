/*
 * XREFs of ?IsPIDLowIL@@YAJK@Z @ 0x180018F7C
 * Callers:
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800EF560 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     ?GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180568080 (-GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?IsProcessLowIL@@YAJPEAX@Z @ 0x180072858 (-IsProcessLowIL@@YAJPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall IsPIDLowIL(DWORD dwProcessId)
{
  HANDLE v1; // rax
  void *v2; // rdi
  unsigned int v3; // ebx

  v1 = OpenProcess(0x400u, 1, dwProcessId);
  v2 = v1;
  if ( v1 )
  {
    v3 = IsProcessLowIL(v1);
    CloseHandle(v2);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
