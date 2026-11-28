/*
 * XREFs of ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x1801431B0
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009FFD0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800A2850 (-GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z @ 0x1800B156C (-LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z.c)
 *     ??0GridLayoutFactory@@QEAA@AEBUGridMetrics@@AEBUCSize@Geometry@@AEBUCRect@3@PEAUIObjectArray@@@Z @ 0x1800B15F0 (--0GridLayoutFactory@@QEAA@AEBUGridMetrics@@AEBUCSize@Geometry@@AEBUCRect@3@PEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801416E4 (--$As@UIScrollViewer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z @ 0x180141A10 (-LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x180142A10 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180144664 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::v_LayoutChildren(CSwitchItemGrid *this)
{
  __int64 v2; // rcx
  LONG v3; // edx
  __int64 (__fastcall *v4)(__int64, int *, int, __int64); // rax
  LONG v5; // ecx
  LONG v6; // eax
  __int64 (__fastcall *v7)(CMultitaskingViewElementBase *, struct IObjectArray **); // rax
  int Children; // eax
  int v9; // eax
  void (*v10)(void); // rax
  struct IObjectArray *v11; // [rsp+30h] [rbp-D0h] BYREF
  CScrollViewer *v12; // [rsp+38h] [rbp-C8h] BYREF
  CSwitchThumbnailFactory *v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  RECT v14; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[536]; // [rsp+60h] [rbp-A0h] BYREF
  CEnumerableObjectCollection *v16; // [rsp+278h] [rbp+178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 13);
    v14.left = *((_DWORD *)this + 12);
    v14.right = v14.left + 1;
    v14.top = v3;
    v14.bottom = v3 + 1;
    v4 = *(__int64 (__fastcall **)(__int64, int *, int, __int64))(*(_QWORD *)v2 + 24LL);
    if ( v4 == CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect(v2, &v14.left, 0, 0LL);
    else
      v4(v2, &v14.left, 0, 0LL);
  }
  if ( !*((_DWORD *)this + 230) )
  {
    v11 = (struct IObjectArray *)*((_QWORD *)this + 106);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v11);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      v13,
      (CSwitchThumbnailFactory **)&v11,
      &GUID_NULL,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v11);
    v5 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
    v6 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
    v14.left = 0;
    v14.top = 0;
    v14.right = v5;
    v14.bottom = v6;
    if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v14) )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v11);
      v7 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, struct IObjectArray **))(*(_QWORD *)this + 56LL);
      if ( v7 == CMultitaskingViewElementBase::GetChildren )
        Children = CMultitaskingViewElementBase::GetChildren(this, &v11);
      else
        Children = v7(this, &v11);
      if ( Children >= 0 )
      {
        if ( *((_QWORD *)this + 102) )
          goto LABEL_13;
        GridLayoutFactory::GridLayoutFactory(
          (GridLayoutFactory *)v15,
          (CSwitchItemGrid *)((char *)this + 248),
          (CSwitchItemGrid *)((char *)this + 840),
          (const struct Geometry::CRect *)&v14,
          v11);
        v9 = GridLayoutFactory::LayoutItems((GridLayoutFactory *)v15, (CSwitchItemGrid *)((char *)this + 760));
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x28F,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
            (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
        if ( *((_QWORD *)this + 102) )
LABEL_13:
          GridLayout::LayoutRows((CSwitchItemGrid *)((char *)this + 760), &v14);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v11);
    }
    v12 = 0LL;
    if ( *((_QWORD *)this + 9)
      && (int)Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>(
                (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 9,
                (__int64 *)&v12) >= 0 )
    {
      v10 = *(void (**)(void))(*(_QWORD *)v12 + 80LL);
      if ( (char *)v10 == (char *)CScrollViewer::UpdateViewport )
        CScrollViewer::UpdateViewport(v12);
      else
        v10();
    }
    *((_BYTE *)this + 932) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v13);
  }
}
