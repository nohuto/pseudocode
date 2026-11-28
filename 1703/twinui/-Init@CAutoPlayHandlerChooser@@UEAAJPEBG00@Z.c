/*
 * XREFs of ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x1801DC200
 * Callers:
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1801DF740 (-InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801DF960 (-InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH22.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801DFC70 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::Init(
        CAutoPlayHandlerChooser *this,
        const wchar_t *pszTitle,
        const wchar_t *pszDetailText,
        const wchar_t *pszBannerIcon)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v8; // r9
  __int64 result; // rax
  unsigned __int64 v10; // r9
  unsigned int v11; // edx
  void *v12; // rcx
  wchar_t **p_pszBannerIcon; // rdi
  unsigned __int64 v14; // [rsp+20h] [rbp-18h]
  unsigned __int64 v15; // [rsp+20h] [rbp-18h]

  v4 = -1LL;
  if ( !pszTitle )
    goto LABEL_5;
  v8 = -1LL;
  do
    ++v8;
  while ( pszTitle[v8] );
  result = _AllocStringWorker<CTCoAllocPolicy>(this, (unsigned int)pszTitle, pszTitle, v8, v14, &this->_pszHeader);
  if ( (int)result >= 0 )
  {
LABEL_5:
    v10 = -1LL;
    do
      ++v10;
    while ( pszDetailText[v10] );
    result = _AllocStringWorker<CTCoAllocPolicy>(
               this,
               (unsigned int)pszTitle,
               pszDetailText,
               v10,
               v14,
               &this->_pszDetailText);
    if ( (int)result >= 0 )
    {
      p_pszBannerIcon = &this->_pszBannerIcon;
      do
        ++v4;
      while ( pszBannerIcon[v4] );
      return _AllocStringWorker<CTCoAllocPolicy>(v12, v11, pszBannerIcon, v4, v15, p_pszBannerIcon);
    }
  }
  return result;
}
