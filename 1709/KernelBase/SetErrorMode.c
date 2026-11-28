/*
 * XREFs of SetErrorMode @ 0x180025910
 * Callers:
 *     GetLongPathNameW @ 0x180024980 (GetLongPathNameW.c)
 *     GetFileVersionInfoExW @ 0x180025080 (GetFileVersionInfoExW.c)
 *     GetShortPathNameW @ 0x1800252C0 (GetShortPathNameW.c)
 *     GetFileVersionInfoSizeExW @ 0x180025740 (GetFileVersionInfoSizeExW.c)
 *     PathFileExistsW @ 0x1800258B0 (PathFileExistsW.c)
 *     PathFileExistsA @ 0x1800804E0 (PathFileExistsA.c)
 *     LoadCodePageAsDLL @ 0x1800BEC74 (LoadCodePageAsDLL.c)
 * Callees:
 *     GetErrorMode @ 0x180025970 (GetErrorMode.c)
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
