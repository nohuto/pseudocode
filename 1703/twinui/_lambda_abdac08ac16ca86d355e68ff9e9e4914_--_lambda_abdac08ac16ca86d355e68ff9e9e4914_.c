/*
 * XREFs of _lambda_abdac08ac16ca86d355e68ff9e9e4914_::_lambda_abdac08ac16ca86d355e68ff9e9e4914_ @ 0x18021DC78
 * Callers:
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18021EB04 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_abdac08ac16ca86d355e68ff9e9e4914_::_lambda_abdac08ac16ca86d355e68ff9e9e4914_(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Microsoft::WRL::ComPtr<CImageDownloadTaskGroup> *<spTaskGroup>,
        CImageDownloader **a4)
{
  CImageDownloadTaskGroup *ptr; // rax

  <spThis>->ptr_ = (IAppLayoutItem *)<spszMoveableImpressionGUID>->_pszStringData;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<spThis>);
  <spThis>[2].ptr_ = (IAppLayoutItem *)<spTaskGroup>[1].ptr_;
  <spThis>[3].ptr_ = (IAppLayoutItem *)<spTaskGroup>[2].ptr_;
  ptr = <spTaskGroup>->ptr_;
  <spTaskGroup>->ptr_ = 0LL;
  <spTaskGroup>[2].ptr_ = 0LL;
  <spTaskGroup>[1].ptr_ = 0LL;
  LOBYTE(<spThis>[4].ptr_) = 0;
  <spThis>[1].ptr_ = (IAppLayoutItem *)ptr;
  LOBYTE(<spTaskGroup>[3].ptr_) = 1;
  <spThis>[5].ptr_ = (IAppLayoutItem *)*a4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<spThis> + 5);
}
