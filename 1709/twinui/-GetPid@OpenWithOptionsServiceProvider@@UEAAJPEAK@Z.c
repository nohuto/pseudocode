/*
 * XREFs of ?GetPid@OpenWithOptionsServiceProvider@@UEAAJPEAK@Z @ 0x1800B8650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OpenWithOptionsServiceProvider::GetPid(CFileUpdateResult *this, unsigned int *tranfserStatus)
{
  *tranfserStatus = (unsigned int)this->_spsiOriginal.ptr_;
  return 0LL;
}
