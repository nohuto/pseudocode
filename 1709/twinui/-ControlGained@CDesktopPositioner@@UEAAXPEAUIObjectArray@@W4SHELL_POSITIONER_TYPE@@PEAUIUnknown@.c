/*
 * XREFs of ?ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1803E3D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@@Z @ 0x1803E47A0 (-_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PE.c)
 *     ?DesktopOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E58C8 (-DesktopOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CDesktopPositioner::ControlGained(
        CDesktopPositioner *this,
        IObjectArray *viewArray,
        SHELL_POSITIONER_TYPE oldPositionerType,
        IUnknown *handoffContextUnk)
{
  ITabletModePositionerHandoffContext *ptr; // rbx
  HRESULT v9; // eax
  const _GUID *v10; // rcx
  HRESULT Instance; // eax
  void *v12; // rcx
  unsigned int v13; // edx
  HRESULT v14; // eax
  void *v15; // rcx
  unsigned int v16; // edx
  IAppLayoutOperation *v17; // rbx
  unsigned int i; // ebx
  Microsoft::WRL::ComPtr<IDesktopOperation> desktopOp; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperation> layoutOp; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> appLayout; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ITabletModePositionerHandoffContext> handoffContext; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> newAppLayout; // [rsp+50h] [rbp-10h] BYREF
  __int64 v24; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int viewCount; // [rsp+88h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+98h] [rbp+38h] BYREF

  v24 = -2LL;
  newAppLayout.ptr_ = 0LL;
  handoffContext.ptr_ = 0LL;
  if ( handoffContextUnk )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handoffContext);
    if ( handoffContextUnk->QueryInterface(
           handoffContextUnk,
           &GUID_0480d776_b053_4a1f_945d_fac2debae8e6,
           (void **)&handoffContext) >= 0 )
    {
      appLayout.ptr_ = 0LL;
      ptr = handoffContext.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
      v9 = ptr->GetHandoffContext(ptr, &appLayout.ptr_, (int *)&view);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x19Cu,
          "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          v9);
LABEL_18:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
        goto LABEL_19;
      }
      if ( LODWORD(view.ptr_) )
        goto LABEL_18;
      desktopOp.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&desktopOp);
      Instance = DesktopOperation_CreateInstance(v10, (void **)&desktopOp.ptr_);
      v12 = retaddr;
      if ( Instance < 0 )
      {
        v13 = 416;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          v12,
          v13,
          "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          Instance);
LABEL_17:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&desktopOp);
        goto LABEL_18;
      }
      desktopOp.ptr_->SetOldAppLayout(desktopOp.ptr_, appLayout.ptr_);
      Instance = desktopOp.ptr_->ConvertLayoutToDesktop(desktopOp.ptr_);
      v12 = retaddr;
      if ( Instance < 0 )
      {
        v13 = 419;
        goto LABEL_10;
      }
      layoutOp.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
      v14 = desktopOp.ptr_->QueryInterface(
              desktopOp.ptr_,
              &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
              (void **)&layoutOp);
      v15 = retaddr;
      if ( v14 >= 0 )
      {
        v17 = layoutOp.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newAppLayout);
        v14 = v17->GetNewAppLayout(v17, &newAppLayout.ptr_);
        v15 = retaddr;
        if ( v14 >= 0 )
        {
LABEL_16:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
          goto LABEL_17;
        }
        v16 = 424;
      }
      else
      {
        v16 = 422;
      }
      wil::details::in1diag3::_Log_Hr(v15, v16, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v14);
      goto LABEL_16;
    }
  }
LABEL_19:
  viewArray->GetCount(viewArray, &viewCount);
  for ( i = 0; i < viewCount; ++i )
  {
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    viewArray->GetAt(viewArray, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view);
    CDesktopPositioner::_ControlGainedHelper(
      (CDesktopPositioner *)((char *)this - 120),
      view.ptr_,
      oldPositionerType,
      newAppLayout.ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handoffContext);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newAppLayout);
}
