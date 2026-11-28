/*
 * XREFs of ?what@ResultException@wil@@UEBAPEBDXZ @ 0x18018C2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x1800B9E04 (-create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180128210 (_alloca_probe.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x18018B77C (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ @ 0x18018C158 (-StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ.c)
 */

const char *__fastcall wil::ResultException::what(wil::ResultException *this)
{
  wil::details::shared_buffer *p_m_what; // rdi
  __int64 v2; // rbx
  __int64 v3; // r8
  char pData[1024]; // [rsp+20h] [rbp-1418h] BYREF
  wchar_t pszDest[2048]; // [rsp+420h] [rbp-1018h] BYREF

  p_m_what = &this->m_what;
  v2 = 0LL;
  if ( !this->m_what.m_pCopy )
  {
    wil::GetFailureLogString(pszDest, 0x800uLL, &this->m_failure.m_failureInfo);
    wil::details::StringCchPrintfA(pData, 0x400uLL, "%ws", pszDest);
    v3 = -1LL;
    do
      ++v3;
    while ( pData[v3] );
    wil::details::shared_buffer::create(p_m_what, pData, v3 + 1);
  }
  if ( p_m_what->m_pCopy )
    return (const char *)(p_m_what->m_pCopy + 1);
  return (const char *)v2;
}
