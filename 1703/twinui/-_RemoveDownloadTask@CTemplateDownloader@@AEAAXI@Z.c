/*
 * XREFs of ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z @ 0x18021D858
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18021A060 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTemplateDownloader::_RemoveDownloadTask(CTemplateDownloader *this, unsigned int nCookie)
{
  unsigned __int64 celem; // r8
  unsigned __int64 v3; // rdi
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *i; // rcx
  unsigned __int64 v6; // r8

  celem = this->_sprgDownloadTasks._celem;
  v3 = 0LL;
  if ( celem )
  {
    for ( i = this->_sprgDownloadTasks._parray; nCookie != i->ptr_->_nCookie; ++i )
    {
      if ( ++v3 >= celem )
        return;
    }
    if ( v3 < celem )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_sprgDownloadTasks._parray[v3]);
      v6 = this->_sprgDownloadTasks._celem;
      if ( v3 != v6 - 1 )
        memmove(&this->_sprgDownloadTasks._parray[v3], &this->_sprgDownloadTasks._parray[v3 + 1], 8 * (v6 - v3) - 8);
      --this->_sprgDownloadTasks._celem;
    }
  }
}
