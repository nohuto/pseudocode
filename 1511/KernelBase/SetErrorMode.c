/*
 * XREFs of SetErrorMode @ 0x18000C340
 * Callers:
 *     GetLongPathNameW @ 0x18000B520 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18000BAA0 (GetShortPathNameW.c)
 *     PathFileExistsW @ 0x18000BF20 (PathFileExistsW.c)
 *     GetFileVersionInfoExW @ 0x18000BF80 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18000C1D0 (GetFileVersionInfoSizeExW.c)
 *     LoadCodePageAsDLL @ 0x1800AACE0 (LoadCodePageAsDLL.c)
 *     PathFileExistsA @ 0x1800B2DF0 (PathFileExistsA.c)
 * Callees:
 *     GetErrorMode @ 0x18000C3A0 (GetErrorMode.c)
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
