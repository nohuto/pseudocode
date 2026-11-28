/*
 * XREFs of ?Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x18004BE00
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004B2B4 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z @ 0x18004A3A4 (-PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z @ 0x18004BF60 (-ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PositionerPriority::Clone(PositionerPriority *this, IShellPositionerPriority **priority)
{
  _RTL_SRWLOCK *v4; // rdi
  IUnknown *v5; // rdx
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  unsigned __int64 i; // rbx
  IShellPositionerPriority *ptr; // rcx
  int (__fastcall *ContainsPositioner)(IShellPositionerPriority *, SHELL_POSITIONER_TYPE); // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellPositionerPriority> tempPriority; // [rsp+50h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > sharedLock; // [rsp+58h] [rbp+10h]

  *priority = 0LL;
  v4 = (_RTL_SRWLOCK *)&this->gap18;
  AcquireSRWLockShared((PSRWLOCK)&this->gap18);
  sharedLock.m_ptr = v4;
  tempPriority.ptr_ = 0LL;
  Instance = PositionerPriority_CreateInstance(
               (_TABLETMODESTATE)(LOBYTE(this->marshaller_.ptr_) == 0),
               v5,
               (void **)&tempPriority.ptr_);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xAAu,
      "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      Instance);
    ptr = tempPriority.ptr_;
  }
  else
  {
    for ( i = 0LL; i < 7; ++i )
    {
      if ( *((_BYTE *)&this->marshaller_.ptr_ + i) )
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
    v7 = 0;
  }
  if ( ptr )
  {
    tempPriority.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v7;
}
