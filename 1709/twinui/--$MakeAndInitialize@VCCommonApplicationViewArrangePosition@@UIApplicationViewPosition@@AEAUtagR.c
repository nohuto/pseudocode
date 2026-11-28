/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x180177A20
 * Callers:
 *     ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x180025B20 (-GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180177898 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicat.c)
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ @ 0x180177ED8 (--0CCommonApplicationViewArrangePosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z @ 0x1801785EC (-Attach@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplica.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180178CFC (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
        IApplicationViewPosition **result,
        tagRECT *<args_0>,
        ARRANGEMENT_BASED_VIEW_STATE *<args_1>,
        unsigned int *<args_2>,
        ARRANGEMENT_BASED_VIEW_STATE_OPTIONS *<args_3>)
{
  CCommonApplicationViewArrangePosition *v9; // rax
  unsigned int v10; // ebx
  CCommonApplicationViewArrangePosition *v11; // rax
  CCommonApplicationViewArrangePosition *ptr; // rcx
  tagRECT v13; // xmm0
  ARRANGEMENT_BASED_VIEW_STATE_OPTIONS v14; // r8d
  ARRANGEMENT_BASED_VIEW_STATE v15; // eax
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v9 = (CCommonApplicationViewArrangePosition *)operator new(0x60uLL, &std::nothrow);
  if ( v9 )
  {
    CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition(v9);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach(&object, v11);
    ptr = object.ptr_;
    v13 = *<args_0>;
    v14 = *<args_3>;
    v15 = *<args_1>;
    object.ptr_->_snapOptions = *<args_2>;
    ptr->_abvsOptions = v14;
    ptr->_rc = v13;
    ptr->_state = v15;
    v10 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>>(
            ptr,
            &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
            (void **)result);
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
