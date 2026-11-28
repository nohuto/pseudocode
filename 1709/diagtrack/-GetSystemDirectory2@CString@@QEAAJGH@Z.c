/*
 * XREFs of ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180146868
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180149708 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18014A06C (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1801462E8 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1801466A0 (-Copy@CString@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CString::GetSystemDirectory2(CString *this)
{
  __int64 result; // rax
  DWORD LastError; // eax
  size_t Buffer[16]; // [rsp+20h] [rbp-98h] BYREF

  if ( GetSystemDirectoryW((LPWSTR)Buffer, 0x40u) - 1 > 0x3F )
  {
    LastError = GetLastError();
    return ERROR_HR_FROM_WIN32(LastError);
  }
  else
  {
    result = CString::Copy(this, Buffer);
    if ( (int)result >= 0 )
      return CString::Append(this, (size_t *)L"\\");
  }
  return result;
}
