/*
 * XREFs of ?NotifyPropertyChanged@CObservableItemCollection@@UEAAJPEAUHSTRING__@@@Z @ 0x1803666A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026B00 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_ @ 0x180361CB4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Wind.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z @ 0x1803625D8 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPr.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180363B60 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CObservableItemCollection::NotifyPropertyChanged(CObservableItemCollection *this, HSTRING a2)
{
  int v3; // esi
  unsigned __int64 v4; // r8
  bool v5; // cf
  volatile int *v6; // rdi
  RTL_SRWLOCK *v7; // rbx
  const unsigned __int16 *v8; // rbx
  volatile int *v9; // rdx
  const unsigned __int16 *v11[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  ++*((_DWORD *)this + 26);
  v13 = 0LL;
  v11[0] = WindowsGetStringRawBuffer(a2, 0LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const * &>(
         &v13,
         v11);
  if ( v3 >= 0 )
  {
    v4 = (unsigned __int64)this + 16;
    v5 = this != (CObservableItemCollection *)40;
    v6 = (volatile int *)((char *)this + 152);
    v7 = (RTL_SRWLOCK *)((char *)this + 160);
    v12[1] = v13;
    v11[0] = 0LL;
    v12[0] = v4 & -(__int64)v5;
    AcquireSRWLockExclusive(v7);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)v11, v6);
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    v8 = v11[0];
    if ( v11[0] )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_(
        v12,
        (__int64)v11[0],
        (__int64)v6);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v8,
        v9);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)v3;
}
