/*
 * XREFs of ?GetStreamedFileCallback@CUpdateFilesResult@@UEAAJPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803A8EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CUpdateFilesResult::GetStreamedFileCallback(CUpdateFilesResult *this, IAppLayoutItem **ppCallback)
{
  unsigned int v2; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v3; // rdi

  v2 = 0;
  v3 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->gap18;
  *ppCallback = 0LL;
  if ( *(_QWORD *)&this->gap18 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v3);
    *ppCallback = v3->ptr_;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
