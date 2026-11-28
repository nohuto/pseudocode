/*
 * XREFs of SetErrorMode @ 0x180016840
 * Callers:
 *     GetShortPathNameW @ 0x180015FA0 (GetShortPathNameW.c)
 *     GetFileVersionInfoExW @ 0x180016420 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180016670 (GetFileVersionInfoSizeExW.c)
 *     PathFileExistsW @ 0x1800167E0 (PathFileExistsW.c)
 *     GetLongPathNameW @ 0x180018D20 (GetLongPathNameW.c)
 *     LoadCodePageAsDLL @ 0x1800A9BA0 (LoadCodePageAsDLL.c)
 *     PathFileExistsA @ 0x1800B1CE0 (PathFileExistsA.c)
 * Callees:
 *     GetErrorMode @ 0x1800168A0 (GetErrorMode.c)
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
