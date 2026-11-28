/*
 * XREFs of ?SetCustomPropertyProviderFactory@CObservableItem@@UEAAJPEAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x180366C80
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x1803E0184 (--4-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z.c)
 */

__int64 __fastcall CObservableItem::SetCustomPropertyProviderFactory(
        CObservableItem *this,
        struct Windows::Internal::Storage::ICustomPropertyProviderFactory *a2)
{
  Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=((char *)this + 152, a2);
  return 0LL;
}
