/*
 * XREFs of ?Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x180058940
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C684 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z @ 0x180058B00 (-ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIShellPositionerPriority@@U?$InterfaceList@UIShellPositionerPriorityPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180072E50 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIShellPositio.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIShellPositionerPriority@@U?$InterfaceList@UIShellPositionerPriorityPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180072EC0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIShell.c)
 *     ??$MakeAndInitialize@VPositionerPriority@@V1@AEAW4_TABLETMODESTATE@@@Details@WRL@Microsoft@@YAJPEAPEAVPositionerPriority@@AEAW4_TABLETMODESTATE@@@Z @ 0x180074EE8 (--$MakeAndInitialize@VPositionerPriority@@V1@AEAW4_TABLETMODESTATE@@@Details@WRL@Microsoft@@YAJP.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PositionerPriority::Clone(PositionerPriority *this, IShellPositionerPriority **priority)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  PositionerPriority *v8; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned __int64 i; // rbx
  IShellPositionerPriority *ptr; // rcx
  int (__fastcall *ContainsPositioner)(IShellPositionerPriority *, SHELL_POSITIONER_TYPE); // rax
  void *retaddr; // [rsp+58h] [rbp+28h]
  _TABLETMODESTATE arg1; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> tempPriority; // [rsp+68h] [rbp+38h] BYREF
  PositionerPriority *ppvObject; // [rsp+70h] [rbp+40h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > sharedLock; // [rsp+78h] [rbp+48h] BYREF

  *priority = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil> >,1,0>,
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&sharedLock);
  arg1 = LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IShellPositionerPriority,IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>,1,0>::IShellPositionerPriorityPersistence::IUnknown::__vftable) == 0;
  tempPriority.ptr_ = 0LL;
  ppvObject = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<PositionerPriority,PositionerPriority,enum _TABLETMODESTATE &>(
         &ppvObject,
         &arg1);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xECu,
      "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppvObject);
  }
  else
  {
    QueryInterface = ppvObject->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    ppvObject,
                    &GUID_9579607f_b1e9_4350_b203_d2784a62a5cb,
                    (void **)&tempPriority.ptr_);
    else
      Interface = QueryInterface(ppvObject, &GUID_9579607f_b1e9_4350_b203_d2784a62a5cb, (void **)&tempPriority.ptr_);
    v5 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xEDu,
        "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
        Interface);
    v8 = ppvObject;
    if ( ppvObject )
    {
      ppvObject = 0LL;
      Release = v8->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
      else
        Release(v8);
    }
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xAAu,
      "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      v5);
    ptr = tempPriority.ptr_;
  }
  else
  {
    for ( i = 0LL; i < 7; ++i )
    {
      if ( *((_BYTE *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IShellPositionerPriority,IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>,1,0>::IShellPositionerPriorityPersistence::IUnknown::__vftable
           + i) )
      {
        ContainsPositioner = tempPriority.ptr_->ContainsPositioner;
        if ( !((char *)ContainsPositioner == (char *)PositionerPriority::ContainsPositioner
             ? PositionerPriority::ContainsPositioner((PositionerPriority *)tempPriority.ptr_, (SHELL_POSITIONER_TYPE)i)
             : ((__int64 (__fastcall *)(IShellPositionerPriority *, _QWORD))ContainsPositioner)(
                 tempPriority.ptr_,
                 (unsigned int)i)) )
          tempPriority.ptr_->AddPositioner(tempPriority.ptr_, (SHELL_POSITIONER_TYPE)i);
      }
    }
    ptr = tempPriority.ptr_;
    if ( tempPriority.ptr_ )
    {
      tempPriority.ptr_->AddRef(tempPriority.ptr_);
      ptr = tempPriority.ptr_;
    }
    *priority = ptr;
    v5 = 0;
  }
  if ( ptr )
  {
    tempPriority.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( sharedLock.m_ptr )
    ReleaseSRWLockShared(sharedLock.m_ptr);
  return (unsigned int)v5;
}
