/*
 * XREFs of _anonymous_namespace_::_DehydrateFileContents @ 0x1803D8A70
 * Callers:
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1803D80E0 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 */

__int64 __fastcall anonymous_namespace_::_DehydrateFileContents(HANDLE hDevice, __int64 a2)
{
  unsigned int Error; // ebx
  __int64 v5; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  _QWORD InBuffer[2]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)hDevice, (__int64)&FilePlaceholder_ClearPrimaryStream_Start);
  InBuffer[1] = a2;
  Error = 0;
  InBuffer[0] = 0LL;
  if ( !DeviceIoControl(hDevice, 0x980C8u, InBuffer, 0x10u, 0LL, 0, &BytesReturned, 0LL) )
    Error = ResultFromKnownLastError();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(v5, &FilePlaceholder_ClearPrimaryStream_Stop, Error);
  return Error;
}
