/*
 * XREFs of ?ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z @ 0x18046EF30
 * Callers:
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x18046E910 (-AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointDivider::ShellTargetChanged(
        JointDivider *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *view)
{
  HWND__ *hwnd; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HWND__ *v7; // rbx
  HRESULT v8; // eax
  IAppLayoutItem *ptr; // rbx
  IAppLayoutItem *v11; // rbx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> itemView; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> itemRight; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> itemLeft; // [rsp+68h] [rbp+38h] BYREF

  LODWORD(this->CWRLImpWndProc<JointDivider>::__vftable) = 0;
  if ( this->_hwnd
    && view
    && !IsPPIEdition()
    && (*(unsigned int (__fastcall **)(HWND__ *))(*(_QWORD *)this->_hwnd + 72LL))(this->_hwnd) > 1
    && (*(unsigned int (__fastcall **)(HWND__ *, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))(*(_QWORD *)this->_hwnd + 168LL))(
         this->_hwnd,
         view) )
  {
    itemLeft.ptr_ = 0LL;
    hwnd = this->_hwnd;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemLeft);
    v5 = (*(__int64 (__fastcall **)(HWND__ *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IAppLayoutItem> *))(*(_QWORD *)hwnd + 96LL))(
           hwnd,
           0LL,
           5LL,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           &itemLeft);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x92u,
        "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
        v5);
LABEL_10:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemLeft);
      return v6;
    }
    itemRight.ptr_ = 0LL;
    v7 = this->_hwnd;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemRight);
    v8 = (*(__int64 (__fastcall **)(HWND__ *, __int64, __int64, GUID *, Microsoft::WRL::ComPtr<IAppLayoutItem> *))(*(_QWORD *)v7 + 96LL))(
           v7,
           1LL,
           5LL,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           &itemRight);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x95u,
        "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
        v8);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemRight);
      goto LABEL_10;
    }
    itemView.ptr_ = 0LL;
    ptr = itemLeft.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemView);
    if ( ptr->GetView(ptr, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&itemView.ptr_) >= 0
      && (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)itemView.ptr_,
                         view) )
    {
      LODWORD(this->CWRLImpWndProc<JointDivider>::__vftable) = 1;
    }
    else
    {
      v11 = itemRight.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemView);
      if ( v11->GetView(v11, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&itemView.ptr_) >= 0 )
      {
        if ( (unsigned int)SHIsSameObject_4(
                             (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)itemView.ptr_,
                             view) )
          LODWORD(this->CWRLImpWndProc<JointDivider>::__vftable) = 2;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemView);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemRight);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemLeft);
  }
  InvalidateRect(*(HWND *)&this->gap18, 0LL, 1);
  return 0LL;
}
