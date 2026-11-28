/*
 * XREFs of ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x180364DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x18035FB74 (BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82___.c)
 */

__int64 __fastcall CObservableItemSink::OnCancelled(CObservableItemSink *this, struct IItem *a2)
{
  CObservableItemSink *v5; // [rsp+20h] [rbp-10h] BYREF
  struct IItem *v6; // [rsp+28h] [rbp-8h] BYREF
  struct IItem *v7; // [rsp+40h] [rbp+10h] BYREF
  CObservableItemSink *v8; // [rsp+48h] [rbp+18h] BYREF

  v8 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  v7 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v7);
  v5 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v5);
  v6 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v6);
  LODWORD(a2) = BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82_(*((_QWORD *)this + 8));
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return (unsigned int)a2;
}
