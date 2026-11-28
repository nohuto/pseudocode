/*
 * XREFs of ?ResultFromCaughtExceptionInternal@details@wil@@YAJPEAG_KPEA_N@Z @ 0x18018BEA0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __fastcall wil::details::ResultFromCaughtExceptionInternal(
        wchar_t *debugString,
        unsigned __int64 debugStringChars,
        bool *isNormalized)
{
  const wil::ResultException *v4; // rbx
  _QWORD *v5; // rbp
  int v6; // eax
  const wil::ResultException *v7; // rbx
  _QWORD *v8; // rdx
  _QWORD v9[5]; // [rsp+0h] [rbp-58h] BYREF
  const wil::ResultException *exception; // [rsp+28h] [rbp-30h] BYREF
  const std::bad_alloc *v11; // [rsp+30h] [rbp-28h] BYREF
  const wil::ResultException *v12; // [rsp+38h] [rbp-20h] BYREF
  const std::bad_alloc *v13; // [rsp+40h] [rbp-18h] BYREF
  exception *v14; // [rsp+48h] [rbp-10h] BYREF
  HRESULT hr; // [rsp+60h] [rbp+8h]
  wchar_t *hra; // [rsp+60h] [rbp+8h] OVERLAPPED
  wchar_t *hrb; // [rsp+60h] [rbp+8h] OVERLAPPED
  wchar_t *hrc; // [rsp+60h] [rbp+8h] OVERLAPPED
  wchar_t *hrd; // [rsp+60h] [rbp+8h] OVERLAPPED
  wchar_t *hre; // [rsp+60h] [rbp+8h] OVERLAPPED
  unsigned __int64 v21; // [rsp+68h] [rbp+10h]
  unsigned __int64 v22; // [rsp+68h] [rbp+10h]
  unsigned __int64 v23; // [rsp+68h] [rbp+10h]
  unsigned __int64 v24; // [rsp+68h] [rbp+10h]
  unsigned __int64 v25; // [rsp+68h] [rbp+10h]
  _BYTE *v26; // [rsp+70h] [rbp+18h]
  _BYTE *v27; // [rsp+70h] [rbp+18h]

  v9[4] = -2LL;
  if ( debugString )
    *debugString = 0;
  *isNormalized = 0;
  if ( !g_pfnResultFromCaughtException_WinRt )
  {
    if ( wil::g_pfnResultFromCaughtException )
    {
      try
      {
        throw;
      }
      catch ( const wil::ResultException *exception )
      {
        *v26 = 1;
        v4 = exception;
        wil::details::MaybeGetExceptionString(exception, hra, v21);
        return v4->m_failure.m_failureInfo.hr;
      }
      catch ( const std::bad_alloc *v11 )
      {
        wil::details::MaybeGetExceptionString(v11, hrb, v22);
        return -2147024882;
      }
      catch ( ... )
      {
        v8 = v9;
        v5 = v8;
        v6 = wil::details::RecognizeCaughtExceptionFromCallback((wchar_t *)v5[12], v5[13]);
        *((_DWORD *)v5 + 24) = v6;
        if ( v6 < 0 )
          return hr;
        return 0;
      }
    }
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v12 )
    {
      *v27 = 1;
      v7 = v12;
      wil::details::MaybeGetExceptionString(v12, hrc, v23);
      return v7->m_failure.m_failureInfo.hr;
    }
    catch ( const std::bad_alloc *v13 )
    {
      wil::details::MaybeGetExceptionString(v13, hrd, v24);
      return -2147024882;
    }
    catch ( exception *v14 )
    {
      wil::details::MaybeGetExceptionString(v14, hre, v25);
      return -2147024322;
    }
    catch ( ... )
    {
      return 0;
    }
  }
  return g_pfnResultFromCaughtException_WinRt(debugString, debugStringChars, isNormalized);
}
