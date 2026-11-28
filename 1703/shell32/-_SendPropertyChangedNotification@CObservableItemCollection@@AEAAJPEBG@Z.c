/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x18036BE60
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180367160 (-OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803673E0 (-OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x18036A940 (-_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x18036ADCC (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026B00 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_ @ 0x180361CB4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Wind.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z @ 0x1803625D8 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPr.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180363B60 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_SendPropertyChangedNotification(
        CObservableItemCollection *this,
        const unsigned __int16 *a2)
{
  int v3; // esi
  unsigned __int64 v4; // rdx
  volatile int *v5; // rdi
  bool v6; // cf
  RTL_SRWLOCK *v7; // rbx
  const unsigned __int16 *v8; // rbx
  volatile int *v9; // rdx
  _QWORD v11[2]; // [rsp+20h] [rbp-30h] BYREF
  const unsigned __int16 *v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF

  ++*((_DWORD *)this + 36);
  v13 = 0LL;
  v12 = a2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const * &>(
         &v13,
         &v12);
  if ( v3 >= 0 )
  {
    v4 = (unsigned __int64)this + 56;
    v5 = (volatile int *)((char *)this + 192);
    v6 = this != 0LL;
    v7 = (RTL_SRWLOCK *)((char *)this + 200);
    v12 = 0LL;
    v11[0] = v4 & -(__int64)v6;
    v11[1] = v13;
    AcquireSRWLockExclusive(v7);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v12, v5);
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    v8 = v12;
    if ( v12 )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_(
        v11,
        (__int64)v12,
        (__int64)v5);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v8,
        v9);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)v3;
}
