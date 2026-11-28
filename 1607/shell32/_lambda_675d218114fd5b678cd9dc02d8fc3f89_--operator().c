/*
 * XREFs of _lambda_675d218114fd5b678cd9dc02d8fc3f89_::operator() @ 0x18049FD04
 * Callers:
 *     _anonymous_namespace_::_EnforceNoInPageException__lambda_675d218114fd5b678cd9dc02d8fc3f89___ @ 0x18049F61C (_anonymous_namespace_--_EnforceNoInPageException__lambda_675d218114fd5b678cd9dc02d8fc3f89___.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_675d218114fd5b678cd9dc02d8fc3f89_::operator()(__int64 *a1)
{
  __int64 v1; // rdx
  char v3; // di
  _BYTE FileInformation[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  v1 = *a1;
  if ( *(_DWORD *)*a1 == 2 )
  {
    v3 = 1;
    if ( (unsigned __int64)(*(_QWORD *)(v1 + 8) - 1LL) <= 0xFFFFF && *(_QWORD *)(v1 + 16) == *(_QWORD *)a1[1] )
    {
      if ( !GetFileInformationByHandleEx(*(HANDLE *)a1[3], FileStandardInfo, FileInformation, 0x18u)
        || v6 != (((unsigned __int64)(*(_QWORD *)(*a1 + 8) + *(_QWORD *)(*a1 + 16) - 1LL) / *(_QWORD *)(*a1 + 8) + 7) >> 3)
               + 31 )
      {
        v3 = 0;
      }
      *(_BYTE *)a1[2] = v3;
    }
  }
  return 0LL;
}
