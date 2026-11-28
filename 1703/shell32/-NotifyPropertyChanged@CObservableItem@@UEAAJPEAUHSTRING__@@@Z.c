/*
 * XREFs of ?NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z @ 0x1803664F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026B00 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_ @ 0x180361CB4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Wind.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z @ 0x1803625D8 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPr.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180363B60 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x18036BAEC (-_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z.c)
 *     ?_SupportsPropertyNotifications@CObservableItem@@AEAA_NPEAUIUnknown@@@Z @ 0x18036C03C (-_SupportsPropertyNotifications@CObservableItem@@AEAA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CObservableItem::NotifyPropertyChanged(CObservableItem *this, HSTRING a2)
{
  PCWSTR StringRawBuffer; // r14
  bool v3; // di
  CObservableItem *v6; // rcx
  int v7; // eax
  const unsigned __int16 *v8; // rax
  unsigned __int64 v9; // rdx
  bool v10; // cf
  volatile int *v11; // rdi
  RTL_SRWLOCK *v12; // rbx
  const unsigned __int16 *v13; // rbx
  volatile int *v14; // rdx
  bool v16; // [rsp+20h] [rbp-40h] BYREF
  const unsigned __int16 *v17; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF

  StringRawBuffer = 0LL;
  v3 = 0;
  v19 = 0LL;
  v16 = 0;
  if ( a2 )
  {
    if ( CObservableItem::_SupportsPropertyNotifications(this, *((struct IUnknown **)this + 17))
      && CObservableItem::_SupportsPropertyNotifications(v6, *((struct IUnknown **)this + 15))
      && CObservableItem::_SupportsPropertyNotifications(v6, *((struct IUnknown **)this + 16)) )
    {
      v7 = CObservableItem::_SendPropertyChangedNotification(
             (CObservableItem *)((char *)this - 48),
             a2,
             *((_QWORD *)this + 17) != 0LL,
             &v16);
      v3 = v16;
      if ( v7 >= 0 && v16 )
        goto LABEL_18;
    }
    if ( CObservableItem::_SupportsPropertyNotifications(v6, *((struct IUnknown **)this + 15)) )
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  }
  ++*((_DWORD *)this + 37);
  if ( !v3 )
  {
    v20 = 0LL;
    v8 = &pszPath;
    if ( StringRawBuffer )
      v8 = StringRawBuffer;
    v17 = v8;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const * &>(
                &v20,
                &v17) >= 0 )
    {
      v9 = (unsigned __int64)this - 16;
      v10 = this != (CObservableItem *)48;
      v11 = (volatile int *)((char *)this + 160);
      v12 = (RTL_SRWLOCK *)((char *)this + 168);
      v18[1] = v20;
      v17 = 0LL;
      v18[0] = v9 & -(__int64)v10;
      AcquireSRWLockExclusive(v12);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v17, v11);
      if ( v12 )
        ReleaseSRWLockExclusive(v12);
      v13 = v17;
      if ( v17 )
      {
        Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_(
          v18,
          (__int64)v17,
          (__int64)v11);
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v13,
          v14);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  WindowsDeleteString(0LL);
  return 0LL;
}
