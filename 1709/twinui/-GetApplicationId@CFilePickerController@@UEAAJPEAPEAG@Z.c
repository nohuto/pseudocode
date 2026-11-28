/*
 * XREFs of ?GetApplicationId@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x1803790C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CFilePickerController::GetApplicationId(CFilePickerController *this, wchar_t **ppAppId)
{
  __int64 result; // rax
  wchar_t *pszStringData; // r8
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // [rsp+20h] [rbp-18h]

  result = 0LL;
  *ppAppId = 0LL;
  pszStringData = this->_spszAppId._pszStringData;
  if ( pszStringData )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( pszStringData[v4] );
    return _AllocStringWorker<CTCoAllocPolicy>(this, (unsigned int)ppAppId, pszStringData, v4, v5, ppAppId);
  }
  return result;
}
