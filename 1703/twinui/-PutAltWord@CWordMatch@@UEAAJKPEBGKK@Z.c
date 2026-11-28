/*
 * XREFs of ?PutAltWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x180383D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __fastcall CWordMatch::PutAltWord(
        CWordMatch *this,
        unsigned int cwc,
        const wchar_t *pszInBuf,
        unsigned int cchSrcLen,
        unsigned int cchSrcPos)
{
  return CWordMatch::_PutWordMatch(this, cwc, pszInBuf, cchSrcLen, cchSrcPos);
}
