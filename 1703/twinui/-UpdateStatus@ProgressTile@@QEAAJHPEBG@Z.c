/*
 * XREFs of ?UpdateStatus@ProgressTile@@QEAAJHPEBG@Z @ 0x18040B88C
 * Callers:
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x180408038 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_SetInfo@ProgressTile@@AEAAJXZ @ 0x18040BE28 (-_SetInfo@ProgressTile@@AEAAJXZ.c)
 */

HRESULT __fastcall ProgressTile::UpdateStatus(ProgressTile *this, unsigned int fHasErrored, const wchar_t *pszError)
{
  wchar_t *v5; // rdi
  unsigned __int64 v6; // r9
  HRESULT result; // eax
  unsigned __int64 v8; // [rsp+20h] [rbp-18h]
  wchar_t *pszErrorCopy; // [rsp+50h] [rbp+18h] BYREF

  pszErrorCopy = 0LL;
  v5 = 0LL;
  if ( pszError )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( pszError[v6] );
    result = _AllocStringWorker<CTCoAllocPolicy>(this, fHasErrored, pszError, v6, v8, &pszErrorCopy);
    v5 = pszErrorCopy;
  }
  else
  {
    result = 0;
  }
  if ( result >= 0 )
  {
    CoTaskMemFree(this->_rsInfo.pszError);
    this->_rsInfo.pszError = v5;
    this->_fHasErrored = fHasErrored;
    return ProgressTile::_SetInfo(this);
  }
  return result;
}
