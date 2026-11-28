/*
 * XREFs of ?IsPIDLowIL@@YAJK@Z @ 0x180018CDC
 * Callers:
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800F5524 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     ?GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180594240 (-GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsProcessLowIL@@YAJPEAX@Z @ 0x1800AE878 (-IsProcessLowIL@@YAJPEAX@Z.c)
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
