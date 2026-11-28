/*
 * XREFs of _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_ @ 0x18019072C
 * Callers:
 *     ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x180190F90 (-Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

void __fastcall lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_(
        const Microsoft::WRL::ComPtr<CActionExecutionBroker> *<spThis>,
        const Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionArgs> *<spActionArgs>,
        CActionExecutionBroker **a3)
{
  Windows::ApplicationModel::Actions::IActionArgs *ptr; // r9
  CActionExecutionBroker **v4; // r10
  signed __int64 v6; // rax
  signed __int64 v7; // rtt

  ptr = <spActionArgs>->ptr_;
  v4 = a3;
  <spThis>->ptr_ = (CActionExecutionBroker *)<spActionArgs>->ptr_;
  if ( ptr )
  {
    v6 = (signed __int64)ptr[15].__vftable;
    while ( v6 >= 0 )
    {
      if ( (_DWORD)v6 != 0x7FFFFFFF )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr[15], v6 + 1, v6);
        if ( v7 != v6 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v6 + 16));
  }
LABEL_8:
  <spThis>[1].ptr_ = *v4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[1]);
}
