/*
 * XREFs of ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18028A1F8
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18028E000 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180287A14 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180289B4C (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CWordMatch::Initialize(CWordMatch *this, WCHAR *a2, const unsigned __int16 *a3, int a4)
{
  *((_DWORD *)this + 138) = (_DWORD)a3;
  *((_DWORD *)this + 139) = a4;
  if ( (_DWORD)a3 == 1042
    && !(unsigned int)CScriptAutoDetection::HasScript((PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection, a2, a3) )
  {
    CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
      (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
      a2,
      (unsigned __int16 **)this + 67);
  }
  return StringCchCopyW((unsigned __int16 *)this + 6, 0x104uLL, (size_t *)a2);
}
