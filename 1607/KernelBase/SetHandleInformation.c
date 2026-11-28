/*
 * XREFs of SetHandleInformation @ 0x180057C60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetHandleInformation(HANDLE hObject, DWORD dwMask, DWORD dwFlags)
{
  char v3; // bl
  char v4; // di
  HANDLE StandardError; // rsi
  int v6; // eax
  bool ObjectInformation; // [rsp+40h] [rbp+8h] BYREF
  bool v9; // [rsp+41h] [rbp+9h]

  v3 = dwFlags;
  v4 = dwMask;
  StandardError = hObject;
  if ( (unsigned int)hObject >= 0xFFFFFFF4 )
  {
    switch ( (_DWORD)hObject )
    {
      case 0xFFFFFFF4:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
        break;
      case 0xFFFFFFF5:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
        break;
      case 0xFFFFFFF6:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
        break;
    }
  }
  v6 = NtQueryObject(StandardError, ObjectHandleFlagInformation, &ObjectInformation, 2u, 0LL);
  if ( v6 >= 0 )
  {
    if ( (v4 & 1) != 0 )
      ObjectInformation = (v3 & 1) != 0;
    if ( (v4 & 2) != 0 )
      v9 = (v3 & 2) != 0;
    v6 = NtSetInformationObject(StandardError, ObjectHandleFlagInformation, &ObjectInformation, 2u);
    if ( v6 >= 0 )
      return 1;
  }
  BaseSetLastNTError(v6);
  return 0;
}
