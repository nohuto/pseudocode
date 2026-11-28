/*
 * XREFs of sub_18054FBE0 @ 0x18054FBE0
 * Callers:
 *     sub_18054F6D4 @ 0x18054F6D4 (sub_18054F6D4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18017017C @ 0x18017017C (sub_18017017C.c)
 */

void __fastcall sub_18054FBE0(__int64 a1, int a2, ULONG_PTR *a3, ULONG_PTR *a4)
{
  ULONG_PTR v5; // rbx
  int v7; // ecx
  EXCEPTION_RECORD pExceptionRecord; // [rsp+28h] [rbp-59h] BYREF

  v5 = a2;
  memset(&pExceptionRecord, 0, sizeof(pExceptionRecord));
  pExceptionRecord.ExceptionCode = dword_18075D2D4;
  v7 = 1;
  pExceptionRecord.NumberParameters = 1;
  pExceptionRecord.ExceptionFlags = 1;
  pExceptionRecord.ExceptionInformation[0] = v5;
  if ( a3 )
  {
    v7 = 2;
    pExceptionRecord.ExceptionInformation[1] = *a3;
    pExceptionRecord.NumberParameters = 2;
  }
  if ( a4 )
  {
    pExceptionRecord.ExceptionInformation[2] = *a4;
    pExceptionRecord.NumberParameters = v7 + 1;
  }
  if ( (_DWORD)v5 == -2147418094 || (_DWORD)v5 == -2147022986 )
    sub_18017017C((__int64)&byte_18075D2D0, &pExceptionRecord, 0LL, 1u);
  else
    RaiseFailFastException(&pExceptionRecord, 0LL, 1u);
}
