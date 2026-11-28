/*
 * XREFs of ?NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z @ 0x1803F55E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x1803F06EC (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPropertyChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEBG@Z @ 0x1803F1474 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV-$ComPtrRef@.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x1803FAA9C (-_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z.c)
 *     ?_SupportsPropertyNotifications@CObservableItem@@AEAA_NPEAUIUnknown@@@Z @ 0x1803FAF50 (-_SupportsPropertyNotifications@CObservableItem@@AEAA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CObservableItem::NotifyPropertyChanged(CObservableItem *this, HSTRING a2)
{
  char *v2; // rbx
  PCWSTR StringRawBuffer; // r14
  bool v6; // si
  CObservableItem *v7; // rcx
  int v8; // eax
  const unsigned __int16 *v9; // rax
  bool v11; // [rsp+20h] [rbp-30h] BYREF
  const unsigned __int16 *v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0LL;
  v11 = 0;
  v13 = 0LL;
  StringRawBuffer = 0LL;
  v6 = 0;
  if ( a2 )
  {
    if ( CObservableItem::_SupportsPropertyNotifications(this, *((struct IUnknown **)this + 17))
      && CObservableItem::_SupportsPropertyNotifications(v7, *((struct IUnknown **)this + 15))
      && CObservableItem::_SupportsPropertyNotifications(v7, *((struct IUnknown **)this + 16)) )
    {
      v8 = CObservableItem::_SendPropertyChangedNotification(
             (CObservableItem *)((char *)this - 48),
             a2,
             *((_QWORD *)this + 17) != 0LL,
             &v11);
      v6 = v11;
      if ( v8 >= 0 && v11 )
        goto LABEL_17;
    }
    if ( CObservableItem::_SupportsPropertyNotifications(v7, *((struct IUnknown **)this + 15)) )
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  }
  ++*((_DWORD *)this + 37);
  if ( !v6 )
  {
    v14 = 0LL;
    v9 = &pszPath;
    if ( StringRawBuffer )
      v9 = StringRawBuffer;
    v12 = v9;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
                &v14,
                &v12) >= 0 )
    {
      if ( this != (CObservableItem *)48 )
        v2 = (char *)this - 16;
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
        (__int64)this + 160,
        (__int64)v2,
        v14);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  }
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  WindowsDeleteString(0LL);
  return 0LL;
}
