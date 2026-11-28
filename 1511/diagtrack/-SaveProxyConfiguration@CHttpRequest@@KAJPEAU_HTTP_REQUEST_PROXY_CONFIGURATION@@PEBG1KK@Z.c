/*
 * XREFs of ?SaveProxyConfiguration@CHttpRequest@@KAJPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@PEBG1KK@Z @ 0x18007AC48
 * Callers:
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18007A760 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 * Callees:
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x18007ACB4 (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 */

__int64 __fastcall CHttpRequest::SaveProxyConfiguration(
        struct _HTTP_REQUEST_PROXY_CONFIGURATION *a1,
        wchar_t *String,
        wchar_t *a3,
        int a4,
        unsigned int a5)
{
  wchar_t *v8; // rdi
  __int64 result; // rax

  if ( String )
  {
    v8 = _wcsdup(String);
    if ( !v8 )
      return 2147942414LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( !a3 || (a3 = _wcsdup(a3)) != 0LL )
  {
    CHttpRequest::FreeProxyConfiguration(a1);
    *((_DWORD *)a1 + 6) |= 1u;
    *((_DWORD *)a1 + 5) = a5;
    result = 0LL;
    *(_QWORD *)a1 = v8;
    *((_QWORD *)a1 + 1) = a3;
    *((_DWORD *)a1 + 4) = a4;
    return result;
  }
  free(v8);
  return 2147942414LL;
}
