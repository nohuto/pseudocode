/*
 * XREFs of ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800574E0
 * Callers:
 *     WerpGetRestartCommandLine @ 0x180007368 (WerpGetRestartCommandLine.c)
 *     WerpGetRecoveryRoutine @ 0x1800572A0 (WerpGetRecoveryRoutine.c)
 *     WerpGetFlags @ 0x180057448 (WerpGetFlags.c)
 * Callees:
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18000F9E4 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     IsWow64Process @ 0x180057600 (IsWow64Process.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x18005765C (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 *     ReadProcessMemory @ 0x180057710 (ReadProcessMemory.c)
 *     ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z @ 0x1800D3EE4 (-WerpReadPeb32FromProcess@@YAJPEAX0KK@Z.c)
 */

signed int __fastcall WerpGetHeaderFromProcess(HANDLE hProcess, struct _WER_PEB_HEADER_BLOCK *a2)
{
  int v4; // eax
  bool v5; // zf
  BOOL v6; // edi
  int v7; // r14d
  int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  BOOL v11; // r15d
  int v12; // edi
  signed int result; // eax
  int v14; // r9d
  int v15; // eax
  BOOL Wow64Process; // [rsp+70h] [rbp+40h] BYREF
  BOOL v17; // [rsp+80h] [rbp+50h] BYREF
  LPCVOID lpBaseAddress; // [rsp+88h] [rbp+58h] BYREF

  lpBaseAddress = 0LL;
  Wow64Process = 0;
  v17 = 0;
  if ( !hProcess || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arguments\n", 3035LL);
    return -2147024809;
  }
  v4 = -IsWow64Process(hProcess, &Wow64Process);
  v5 = v4 == 0 || !Wow64Process;
  v6 = v4 != 0 && Wow64Process;
  Wow64Process = v6;
  v7 = v5;
  v8 = -IsWow64Process((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v17);
  v11 = v8 != 0 && v17;
  if ( v11 )
  {
    v15 = -IsWow64Process(hProcess, &Wow64Process);
    v6 = v15 != 0 && Wow64Process;
    if ( !v6 )
    {
      v7 = 1;
      goto LABEL_5;
    }
    v7 = 0;
  }
  if ( v6 )
  {
    v12 = WerpReadPeb32FromProcess(hProcess, &lpBaseAddress, v9, v10);
    if ( v12 >= 0 )
      goto LABEL_7;
    v14 = 3122;
LABEL_15:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Failed to read the peb from the process\n", v14);
    return v12;
  }
LABEL_5:
  if ( v11 && v7 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Failed to read the peb from the process\n", 3082LL);
    return -2147024809;
  }
  v12 = WerpReadPebFromProcess(hProcess, &lpBaseAddress, v9, v10);
  if ( v12 < 0 )
  {
    v14 = 3103;
    goto LABEL_15;
  }
LABEL_7:
  if ( !lpBaseAddress )
    return -2147023728;
  if ( v11 && v7 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI:%u: ERROR WerpNtWow64ReadVirtualMemory64 failed while trying to read PebBaseAddress\n",
      3151);
    return -805306367;
  }
  else if ( ReadProcessMemory(hProcess, lpBaseAddress, a2, 0x8E0uLL, 0LL) )
  {
    if ( (int)WerpValidatePebHeader((const wchar_t *)a2) < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpValidatePebHeader failed\n", 3175);
      return -2147467259;
    }
    else
    {
      *((_WORD *)a2 + 1043) = 0;
      return 0;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR ReadProcessMemory failed while trying to read PebBaseAddress\n", 3166);
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
