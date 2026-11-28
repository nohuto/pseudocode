/*
 * XREFs of ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180166A34
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180166F60 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801676E0 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18001DDBC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180071150 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x180166740 (-Append@CString@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CString::GetSystemDirectory2(void **this)
{
  __int64 result; // rax
  DWORD LastError; // eax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( GetSystemDirectoryW(Buffer, 0x40u) - 1 > 0x3F )
  {
    LastError = GetLastError();
    return ERROR_HR_FROM_WIN32(LastError);
  }
  else
  {
    result = CString::Copy(this, (const unsigned __int16 *)Buffer);
    if ( (int)result >= 0 )
      return CString::Append((CString *)this, (size_t *)L"\\");
  }
  return result;
}
