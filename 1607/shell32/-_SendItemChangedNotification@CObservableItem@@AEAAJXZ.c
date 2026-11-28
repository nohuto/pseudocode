/*
 * XREFs of ?_SendItemChangedNotification@CObservableItem@@AEAAJXZ @ 0x1803FA6F4
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803F5C60 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x1803F7D30 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x1803F06EC (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAY00$$CBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAY00$$CBG@Z @ 0x1803F13C0 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAY00$$CBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 */

__int64 __fastcall CObservableItem::_SendItemChangedNotification(CObservableItem *this)
{
  int v2; // edi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  ++*((_DWORD *)this + 49);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 18);
  v4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const (&)[1]>(
         &v4,
         &pszPath);
  if ( v2 >= 0 )
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
      (__int64)this + 208,
      (__int64)this + 32,
      v4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  return (unsigned int)v2;
}
