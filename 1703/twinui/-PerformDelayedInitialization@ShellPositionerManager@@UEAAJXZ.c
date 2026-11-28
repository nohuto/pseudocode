/*
 * XREFs of ?PerformDelayedInitialization@ShellPositionerManager@@UEAAJXZ @ 0x18006CF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShellPositionerManager::PerformDelayedInitialization(ShellPositionerManager *this)
{
  __int64 v2; // rbx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int i; // edi
  IObjectArray *ptr; // rbx
  unsigned int v8; // edx
  void *retaddr; // [rsp+68h] [rbp+20h]
  unsigned int viewCount; // [rsp+70h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+78h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> viewArray; // [rsp+80h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> positionerHandoff; // [rsp+88h] [rbp+40h] BYREF

  viewArray.ptr_ = 0LL;
  v2 = *(_QWORD *)&this->m_tabletMode;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  v3 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IObjectArray> *))(*(_QWORD *)v2 + 24LL))(
         v2,
         &viewArray);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = 202;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v3);
    goto LABEL_5;
  }
  v3 = viewArray.ptr_->GetCount(viewArray.ptr_, &viewCount);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = 205;
    goto LABEL_14;
  }
  for ( i = 0; i < viewCount; ++i )
  {
    view.ptr_ = 0LL;
    ptr = viewArray.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    if ( ptr->GetAt(ptr, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_) >= 0 )
    {
      positionerHandoff.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&positionerHandoff);
      if ( (*(int (__fastcall **)(unsigned __int64 *, IApplicationView *, GUID *, Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *))(this->_rgPublish._celemCapacity + 24))(
             &this->_rgPublish._celemCapacity,
             view.ptr_,
             &GUID_ee010e17_919a_4068_868b_675acf787303,
             &positionerHandoff) >= 0 )
        positionerHandoff.ptr_->HandleRecoveryForView(positionerHandoff.ptr_, view.ptr_);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&positionerHandoff);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  }
  v4 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  return v4;
}
