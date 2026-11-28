/*
 * XREFs of ?Seek@CHandleStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x1804393E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __fastcall CHandleStream::Seek(HANDLE *this, LARGE_INTEGER a2, DWORD a3, union _ULARGE_INTEGER *a4)
{
  int result; // eax
  LARGE_INTEGER NewFilePointer; // [rsp+20h] [rbp-18h] BYREF

  if ( a4 )
    a4->QuadPart = 0LL;
  if ( SetFilePointerEx(this[2], a2, &NewFilePointer, a3) )
  {
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
      return result;
  }
  if ( a4 )
    *a4 = (union _ULARGE_INTEGER)NewFilePointer.QuadPart;
  return result;
}
