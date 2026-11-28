/*
 * XREFs of ??_ECFileRemovedEventArgs@@UEAAPEAXI@Z @ 0x180462340
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemRemovedEventArgsBase@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@@UEAA@XZ @ 0x180461320 (--1-$CItemRemovedEventArgsBase@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@@UEAA@X.c)
 */

CFileRemovedEventArgs *__fastcall CFileRemovedEventArgs::`vector deleting destructor'(
        CFileRemovedEventArgs *this,
        char a2)
{
  CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::~CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
