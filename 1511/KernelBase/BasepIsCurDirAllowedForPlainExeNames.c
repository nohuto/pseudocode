/*
 * XREFs of BasepIsCurDirAllowedForPlainExeNames @ 0x180068080
 * Callers:
 *     NeedCurrentDirectoryForExePathW @ 0x180068050 (NeedCurrentDirectoryForExePathW.c)
 *     NeedCurrentDirectoryForExePathA @ 0x1800C60A0 (NeedCurrentDirectoryForExePathA.c)
 * Callees:
 *     <none>
 */

_BOOL8 BasepIsCurDirAllowedForPlainExeNames()
{
  NTSTATUS v0; // eax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)&Value.Length = 0;
  Value.Buffer = 0LL;
  v0 = RtlQueryEnvironmentVariable_U(0LL, &stru_1800D2FD0, &Value);
  return v0 != -1073741789 && v0;
}
