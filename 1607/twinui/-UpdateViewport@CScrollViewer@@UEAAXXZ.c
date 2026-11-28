/*
 * XREFs of ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x180142A10
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopContainerElement@@MEAAXXZ @ 0x180024040 (-v_LayoutChildren@CVirtualDesktopContainerElement@@MEAAXXZ.c)
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x1801431B0 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetParent@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x1800A2940 (-GetParent@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microso.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x180140DE0 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIScrollButtonContainerHost@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollButtonContainerHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x18014178C (--$As@UIScrollButtonContainerHost@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x180141E00 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x180141F40 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$SendUiaPropertyEvent@_N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@H_N1@Z @ 0x180437B14 (--$SendUiaPropertyEvent@_N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@H_N1@Z.c)
 */

void __fastcall CScrollViewer::UpdateViewport(CScrollViewer *this)
{
  CScrollViewer *v1; // rdi
  __int64 v2; // rax
  char v4; // si
  char *v5; // rcx
  _QWORD *(__fastcall *v6)(__int64, __int64 *); // rax
  _QWORD *Parent; // rax
  _QWORD *(__fastcall *v8)(__int64, __int64 *); // rax
  __int64 (__fastcall ****v9)(__int64, const GUID *, __int64 *); // rax
  int v10; // eax
  char v11; // bp
  void (*v12)(void); // rax
  bool (__fastcall *v13)(CScrollViewer *); // rax
  char CanScroll; // al
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // si
  __int64 v19; // rcx
  __int64 v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CScrollViewerHost *v22; // [rsp+40h] [rbp+8h] BYREF
  __int64 v23; // [rsp+48h] [rbp+10h] BYREF
  __int64 v24; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(v22) = 0;
  v1 = (CScrollViewer *)((char *)this - 200);
  v2 = *((_QWORD *)this - 25);
  v22 = 0LL;
  v4 = 1;
  v5 = (char *)this - 200;
  v6 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(v2 + 24);
  if ( v6 == CMultitaskingViewElementBase::GetParent )
    Parent = CMultitaskingViewElementBase::GetParent((__int64)v5, &v24);
  else
    Parent = v6((__int64)v5, &v24);
  if ( *Parent )
  {
    v4 = 3;
    v8 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 24LL);
    if ( v8 == CMultitaskingViewElementBase::GetParent )
      v9 = (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))CMultitaskingViewElementBase::GetParent(
                                                                          (__int64)v1,
                                                                          &v23);
    else
      v9 = (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))v8((__int64)v1, &v23);
    v10 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollButtonContainerHost>(v9, (__int64 *)&v22);
    if ( v10 >= 0 )
    {
      v11 = 1;
      goto LABEL_8;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = 0;
LABEL_8:
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v23);
  }
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v24);
  if ( v11 )
  {
    v12 = *(void (**)(void))(*(_QWORD *)v22 + 32LL);
    if ( (char *)v12 == (char *)CScrollViewerHost::UpdateScrollButtonVisibility )
      CScrollViewerHost::UpdateScrollButtonVisibility(v22);
    else
      v12();
  }
  v13 = *(bool (__fastcall **)(CScrollViewer *))(*(_QWORD *)this + 64LL);
  if ( v13 == CScrollViewer::CanScroll )
    CanScroll = CScrollViewer::CanScroll(this);
  else
    CanScroll = v13(this);
  LOBYTE(v16) = *((_BYTE *)this + 52);
  v18 = CanScroll;
  if ( CanScroll != (_BYTE)v16 )
  {
    LOBYTE(v17) = CanScroll;
    ElementHelpers::SendUiaPropertyEvent<bool>(v1, v15, v16, v17);
    v19 = *((_QWORD *)this + 5);
    LOBYTE(v20) = v18;
    *((_BYTE *)this + 52) = v18;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 64LL))(v19, v20);
  }
  CScrollViewer::_UpdateViewport(v1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
}
