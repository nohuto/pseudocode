/*
 * XREFs of ?_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z @ 0x1804A8BB8
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1804A87D8 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?_RaiseFailFastExceptionInvalidOXID@CCriticalFailureHandler@@AEBAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x1801395AC (-_RaiseFailFastExceptionInvalidOXID@CCriticalFailureHandler@@AEBAXPEAU_EXCEPTION_RECORD@@PEAU_CO.c)
 */

void __fastcall CCriticalFailureHandler::_RaiseFailFastException(
        CCriticalFailureHandler *this,
        HRESULT hr,
        unsigned __int64 *pArg1,
        unsigned __int64 *pArg2)
{
  unsigned __int64 v5; // rbx
  int v7; // ecx
  _EXCEPTION_RECORD er; // [rsp+20h] [rbp-61h] BYREF

  v5 = hr;
  memset_0(&er.ExceptionRecord, 0, sizeof(_EXCEPTION_RECORD));
  er.ExceptionRecord = (_EXCEPTION_RECORD *)((unsigned int)CRVPrivate::cfhImmersiveShellStartup._exceptionCode | 0x100000000LL);
  v7 = 1;
  LODWORD(er.ExceptionInformation[0]) = 1;
  er.ExceptionInformation[1] = v5;
  if ( pArg1 )
  {
    v7 = 2;
    er.ExceptionInformation[2] = *pArg1;
    LODWORD(er.ExceptionInformation[0]) = 2;
  }
  if ( pArg2 )
  {
    er.ExceptionInformation[3] = *pArg2;
    LODWORD(er.ExceptionInformation[0]) = v7 + 1;
  }
  if ( (_DWORD)v5 == -2147418094 || (_DWORD)v5 == -2147022986 )
    CCriticalFailureHandler::_RaiseFailFastExceptionInvalidOXID(
      &CRVPrivate::cfhImmersiveShellStartup,
      (_EXCEPTION_RECORD *)&er.ExceptionRecord,
      0LL,
      1u);
  else
    RaiseFailFastException((PEXCEPTION_RECORD)&er.ExceptionRecord, 0LL, 1u);
}
