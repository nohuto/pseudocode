/*
 * XREFs of ?_SendItemChangedNotification@CObservableItem@@AEAAJXZ @ 0x18036B668
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180366C50 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x180368C60 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026B00 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_ @ 0x180361CB4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Wind.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAY00$$CBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAY00$$CBG@Z @ 0x180362680 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAY00$$CBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180363B60 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CObservableItem::_SendItemChangedNotification(CObservableItem *this)
{
  int v2; // esi
  unsigned __int64 v3; // rdx
  volatile int *v4; // rdi
  bool v5; // cf
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rbx
  volatile int *v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  ++*((_DWORD *)this + 49);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 18);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const (&)[1]>(
         &v12,
         &pszPath);
  if ( v2 >= 0 )
  {
    v3 = (unsigned __int64)this + 32;
    v4 = (volatile int *)((char *)this + 208);
    v5 = this != 0LL;
    v6 = (RTL_SRWLOCK *)((char *)this + 216);
    v10 = 0LL;
    v11[0] = v3 & -(__int64)v5;
    v11[1] = v12;
    AcquireSRWLockExclusive(v6);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v10, v4);
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    v7 = v10;
    if ( v10 )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_(
        v11,
        v10,
        (__int64)v4);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v7,
        v8);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return (unsigned int)v2;
}
