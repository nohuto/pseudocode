/*
 * XREFs of _anonymous_namespace_::_DehydrateFileContents @ 0x1803D52D0
 * Callers:
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1803D4938 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 */

__int64 __fastcall anonymous_namespace_::_DehydrateFileContents(HANDLE hDevice, __int64 a2)
{
  unsigned int Error; // ebx
  __int64 v5; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  _QWORD InBuffer[2]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)hDevice, &FilePlaceholder_ClearPrimaryStream_Start);
  InBuffer[1] = a2;
  Error = 0;
  InBuffer[0] = 0LL;
  if ( !DeviceIoControl(hDevice, 0x980C8u, InBuffer, 0x10u, 0LL, 0, &BytesReturned, 0LL) )
    Error = ResultFromKnownLastError();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v5, &FilePlaceholder_ClearPrimaryStream_Stop, Error);
  return Error;
}
