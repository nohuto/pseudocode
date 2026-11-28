/*
 * XREFs of ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x180386020
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180387AFC (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x18037FAFC (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWordMatch::WordMatch(CWordMatch *this, const wchar_t *pszMatch, int *fRet, IWordBreaker *a4)
{
  __int64 v5; // rax
  const _GUID *lcidForContent; // rcx
  int CachedWordBreakerFromLCID; // edi
  tagTEXT_SOURCE ts; // [rsp+30h] [rbp-28h] BYREF
  void *ulMaxTokenSize; // [rsp+60h] [rbp+8h] BYREF

  ts.awcBuffer = pszMatch;
  *(_QWORD *)&ts.iEnd = 0LL;
  this->_fMatch = 0;
  ts.pfnFillTextBuffer = (HRESULT (__fastcall *)(tagTEXT_SOURCE *))CWordMatch::s_FillTextBuffer;
  v5 = -1LL;
  do
    ++v5;
  while ( pszMatch[v5] );
  lcidForContent = (const _GUID *)this->_lcidForContent;
  ts.iEnd = v5;
  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(
                                lcidForContent,
                                (WORDBREAKERFLAGS)pszMatch,
                                (unsigned int)fRet,
                                a4,
                                (ILanguageResourcePool *)&ulMaxTokenSize);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(void *, tagTEXT_SOURCE *, CWordMatch *, _QWORD))(*(_QWORD *)ulMaxTokenSize + 32LL))(
                                  ulMaxTokenSize,
                                  &ts,
                                  this,
                                  0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ulMaxTokenSize + 16LL))(ulMaxTokenSize);
  }
  *fRet = this->_fMatch;
  return (unsigned int)CachedWordBreakerFromLCID;
}
