/*
 * XREFs of ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x180382254
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180387AFC (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x18037E758 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180381B0C (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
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
