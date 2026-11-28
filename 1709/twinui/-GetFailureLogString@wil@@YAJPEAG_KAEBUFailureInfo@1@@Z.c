/*
 * XREFs of ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x18016274C
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18007C0D0 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z @ 0x180162BB4 (-MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x180163490 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x1801629F4 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 */

__int64 __fastcall wil::GetFailureLogString(
        wchar_t *pszDest,
        unsigned __int64 cchDest,
        const wil::FailureInfo *failure)
{
  void (__fastcall *v6)(wil::FailureInfo *, wchar_t *, unsigned __int64); // rax
  const char *v7; // rbp
  DWORD hr; // r8d
  const wchar_t *v9; // rdi
  wchar_t *v10; // rax
  wchar_t *v11; // rsi
  DWORD CurrentThreadId; // eax
  wchar_t *v13; // rax
  wchar_t *v14; // rax
  const char *pszFunction; // r9
  LPWSTR lpBuffer; // [rsp+20h] [rbp-258h]
  const char *nSize; // [rsp+28h] [rbp-250h]
  va_list *Arguments; // [rsp+30h] [rbp-248h]
  wchar_t szErrorText[256]; // [rsp+40h] [rbp-238h] BYREF

  if ( cchDest )
  {
    if ( pszDest )
    {
      v6 = g_pfnResultLoggingCallback;
      *pszDest = 0;
      if ( !v6 || !wil::details::g_resultMessageCallbackSet || (v6(failure, pszDest, cchDest), !*pszDest) )
      {
        v7 = &byte_18052EF03;
        if ( failure->type )
        {
          switch ( failure->type )
          {
            case Return:
              v7 = "ReturnHr";
              break;
            case Log:
              v7 = "LogHr";
              break;
            case FailFast:
              v7 = "FailFast";
              break;
          }
        }
        else
        {
          v7 = "Exception";
        }
        hr = failure->hr;
        szErrorText[0] = 0;
        FormatMessageW(0x1200u, 0LL, hr, 0x400u, szErrorText, 0x100u, 0LL);
        v9 = &pszDest[cchDest];
        if ( failure->pszFile )
        {
          HIDWORD(Arguments) = HIDWORD(failure->returnAddress);
          nSize = failure->pszModule;
          v10 = wil::details::LogStringPrintf(pszDest, v9, L"%hs(%d)\\%hs!%p: ");
        }
        else
        {
          v10 = wil::details::LogStringPrintf(pszDest, v9, L"%hs!%p: ", failure->pszModule, failure->returnAddress);
        }
        v11 = v10;
        if ( failure->callerReturnAddress )
          v11 = wil::details::LogStringPrintf(v10, v9, L"(caller: %p) ");
        CurrentThreadId = GetCurrentThreadId();
        LODWORD(Arguments) = failure->hr;
        LODWORD(nSize) = CurrentThreadId;
        LODWORD(lpBuffer) = failure->cFailureCount;
        v13 = wil::details::LogStringPrintf(
                v11,
                v9,
                L"%hs(%d) tid(%x) %08X %ws",
                v7,
                lpBuffer,
                nSize,
                Arguments,
                szErrorText);
        if ( failure->pszMessage || failure->pszCallContext || failure->pszFunction )
        {
          v14 = wil::details::LogStringPrintf(v13, v9, L"    ");
          if ( failure->pszMessage )
            v14 = wil::details::LogStringPrintf(v14, v9, L"Msg:[%ws] ");
          if ( failure->pszCallContext )
            v14 = wil::details::LogStringPrintf(v14, v9, L"CallContext:[%hs] ");
          pszFunction = failure->pszFunction;
          if ( failure->pszCode )
          {
            wil::details::LogStringPrintf(v14, v9, L"[%hs(%hs)]\n", pszFunction, failure->pszCode);
          }
          else if ( pszFunction )
          {
            wil::details::LogStringPrintf(v14, v9, L"[%hs]\n");
          }
          else
          {
            wil::details::LogStringPrintf(v14, v9, L"\n");
          }
        }
      }
    }
  }
  return 0LL;
}
