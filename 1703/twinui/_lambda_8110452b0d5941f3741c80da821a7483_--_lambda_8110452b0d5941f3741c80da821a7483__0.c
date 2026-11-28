/*
 * XREFs of _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483__0 @ 0x1803984BC
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803997B0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

void __fastcall lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483__0(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<invoker>,
        const Microsoft::WRL::ComPtr<CFileUpdateRequest> *<spRequest>,
        CMarshaledInterface::CMarshalStream **a3)
{
  CMarshaledInterface::CMarshalStream *v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt

  <invoker>->ptr_ = (IAppLayoutItem *)<spRequest>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<invoker>);
  <invoker>[1].ptr_ = (IAppLayoutItem *)<spRequest>[1].ptr_;
  LODWORD(<invoker>[2].ptr_) = <spRequest>[2].ptr_;
  v6 = *a3;
  <invoker>[3].ptr_ = (IAppLayoutItem *)*a3;
  if ( v6 )
  {
    v7 = *(_QWORD *)&v6[1].gap8;
    while ( v7 >= 0 )
    {
      if ( (_DWORD)v7 != 0x7FFFFFFF )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64((volatile signed __int64 *)&v6[1].gap8, v7 + 1, v7);
        if ( v8 != v7 )
          continue;
      }
      return;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v7 + 16));
  }
}
