/*
 * XREFs of ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18034D554
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180352B9C (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180349A88 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x18034CE14 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CWordMatch::Initialize(
        CWordMatch *this,
        const wchar_t *pszValue,
        const wchar_t *lcidForContent,
        unsigned int dwNlsFlags)
{
  this->_lcidForContent = (unsigned int)lcidForContent;
  this->_dwNlsFlags = dwNlsFlags;
  if ( (_DWORD)lcidForContent == 1042
    && !(unsigned int)CScriptAutoDetection::HasScript(&g_scriptAutoDetection, pszValue, lcidForContent) )
  {
    CKoreanDecomposition::DecomposeKoreanForPrefixMatch(&g_koreanDecomposition, pszValue, &this->_pszWordsDecomposed);
  }
  return StringCchCopyW(this->_szWords, 0x104uLL, pszValue);
}
