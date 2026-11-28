/*
 * XREFs of ?GetUpdatedShellItem@CUpdateFilesResult@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180373400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CUpdateFilesResult::GetUpdatedShellItem(CUpdateFilesResult *this, IAppLayoutItem **ppsiUpdated)
{
  unsigned int v2; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v3; // rdi

  v2 = 0;
  v3 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->gap8;
  *ppsiUpdated = 0LL;
  if ( *(_QWORD *)&this->gap8 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v3);
    *ppsiUpdated = v3->ptr_;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
