/*
 * XREFs of SetErrorMode @ 0x180025AC0
 * Callers:
 *     GetLongPathNameW @ 0x180024710 (GetLongPathNameW.c)
 *     PathFileExistsW @ 0x180025220 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x180025280 (GetShortPathNameW.c)
 *     GetFileVersionInfoExW @ 0x180025700 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180025950 (GetFileVersionInfoSizeExW.c)
 *     PathFileExistsA @ 0x180082BE0 (PathFileExistsA.c)
 *     LoadCodePageAsDLL @ 0x1800BBF30 (LoadCodePageAsDLL.c)
 * Callees:
 *     GetErrorMode @ 0x180025B20 (GetErrorMode.c)
 */

UINT __stdcall SetErrorMode(UINT uMode)
{
  UINT ErrorMode; // eax
  UINT v3; // edi
  UINT v4; // ebx
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  ErrorMode = GetErrorMode();
  v3 = ErrorMode;
  if ( (uMode & 1) != 0 )
    v4 = uMode & 0xFFFFFFFE;
  else
    v4 = uMode | 1;
  ProcessInformation = ErrorMode & 4 | v4;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &ProcessInformation, 4u);
  return v3;
}
