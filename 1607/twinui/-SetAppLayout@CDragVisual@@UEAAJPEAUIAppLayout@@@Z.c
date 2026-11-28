/*
 * XREFs of ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z @ 0x18055DE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18014083C (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180144664 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x180144684 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180149B4C (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetSingleAppFromLayout@@YAJPEAUIAppLayout@@PEAPEAUIImmersiveApplication@@@Z @ 0x18055D434 (-GetSingleAppFromLayout@@YAJPEAUIAppLayout@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z @ 0x18055D4F0 (-GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z.c)
 *     ?_SetText@CDragVisual@@AEAAXPEBG@Z @ 0x18056016C (-_SetText@CDragVisual@@AEAAXPEBG@Z.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180560340 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ @ 0x180560AC8 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ.c)
 *     ?GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUtagSIZE@@PEAU5@@Z @ 0x1805B2D7C (-GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUta.c)
 */

__int64 __fastcall CDragVisual::SetAppLayout(CDragVisual *this, struct IAppLayout *a2)
{
  __int64 v4; // rcx
  char v5; // r15
  __int64 v6; // rbx
  _DWORD *v7; // rdx
  _DWORD *v8; // rcx
  struct IApplicationView **v9; // r8
  struct IApplicationView *v10; // rdx
  int SingleViewFromLayout; // ebx
  __int64 WindowForView; // rax
  unsigned int v13; // esi
  unsigned int v14; // eax
  int v15; // edx
  int v16; // r9d
  bool v17; // zf
  const struct Geometry::CRect *v18; // rdx
  enum DEVICE_SCALE_FACTOR v19; // r8d
  __int64 v20; // rbx
  unsigned __int16 **v21; // r8
  int ViewTitle; // eax
  unsigned int v23; // esi
  __int64 v24; // rcx
  float v25; // xmm0_4
  int v26; // eax
  struct tagSIZE *v28; // [rsp+28h] [rbp-71h]
  void *ppvOut; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v30[4]; // [rsp+58h] [rbp-41h] BYREF
  enum DEVICE_SCALE_FACTOR v31[3]; // [rsp+5Ch] [rbp-3Dh] BYREF
  int v32[2]; // [rsp+68h] [rbp-31h] BYREF
  int v33; // [rsp+70h] [rbp-29h]
  ApplicationViewHelpers *v34; // [rsp+78h] [rbp-21h] BYREF
  CSwitchThumbnailFactory *v35[2]; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int16 *v36[2]; // [rsp+90h] [rbp-9h] BYREF
  __int64 v37; // [rsp+A0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  ppvOut = (void *)*((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&ppvOut);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    v35,
    (CSwitchThumbnailFactory **)&ppvOut,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&ppvOut);
  v4 = *((_QWORD *)this + 8);
  v5 = 1;
  if ( v4 )
  {
    if ( !*((_QWORD *)this + 18)
      || (*(unsigned int (__fastcall **)(__int64, struct IAppLayout *, __int64))(*(_QWORD *)v4 + 184LL))(v4, a2, 4LL) )
    {
      goto LABEL_12;
    }
    ppvOut = 0LL;
    v36[0] = 0LL;
    v36[1] = 0LL;
    v37 = 0LL;
    v31[0] = DEVICE_SCALE_FACTOR_INVALID;
    if ( !*((_QWORD *)this + 7) )
      goto LABEL_10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( (int)GetSingleAppFromLayout(a2, (struct IImmersiveApplication **)&ppvOut) >= 0
      && (v6 = *((_QWORD *)this + 7),
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36),
          v36[1] = (unsigned __int16 *)-1LL,
          v37 = -1LL,
          (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v6 + 32LL))(v6, v36) >= 0)
      && (*(int (__fastcall **)(void *, unsigned __int16 *, enum DEVICE_SCALE_FACTOR *))(*(_QWORD *)ppvOut + 88LL))(
           ppvOut,
           v36[0],
           v31) >= 0
      && v31[0] )
    {
      v5 = 0;
    }
    else
    {
LABEL_10:
      DestroyWindow(*((HWND *)this + 18));
      *((_QWORD *)this + 18) = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v5 )
    {
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
      SetRectEmpty((LPRECT)((char *)this + 200));
      SetRectEmpty((LPRECT)((char *)this + 216));
    }
  }
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 8, (__int64)a2);
  if ( !*((_DWORD *)this + 30) && *((_DWORD *)this + 77) == -1 )
  {
    if ( *((_BYTE *)this + 253) )
    {
      if ( Geometry::CRect::Contains((CDragVisual *)((char *)this + 232), (const struct tagPOINT *)this + 19) )
        *((_DWORD *)this + 77) = MulDiv(100, *v7 - *v8, v8[2] - *v8);
      else
        *((_DWORD *)this + 77) = 50;
    }
    else
    {
      *((_DWORD *)this + 77) = *((_BYTE *)this + 249) != 0 ? 20 : 80;
    }
  }
  *((_QWORD *)this + 17) = 0LL;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v34);
  SingleViewFromLayout = AppLayoutHelpers::GetSingleViewFromLayout(a2, (struct IAppLayout *)&v34, v9);
  if ( SingleViewFromLayout < 0 )
    goto LABEL_58;
  WindowForView = *((_QWORD *)this + 18);
  if ( !WindowForView || !v5 )
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **))v34,
                      v10);
  *((_QWORD *)this + 17) = WindowForView;
  if ( v5 )
  {
    if ( *((_DWORD *)this + 31) == 6 || (v13 = 0, *((_QWORD *)this + 18)) )
      v13 = 0x4000000;
    if ( *((_QWORD *)this + 18) )
    {
      v13 |= 0x800000u;
      if ( *((_QWORD *)this + 17) )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 1),
               &IID_ISplashScreenIconicBitmap,
               &GUID_9cc99a99_3470_4985_8fed_1365cd80b8c4,
               &ppvOut) >= 0 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *((_QWORD *)this + 17));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
    }
    v14 = *((_DWORD *)this + 30) - 5;
    *(_OWORD *)v36 = 0LL;
    if ( v14 <= 1 )
    {
      SingleViewFromLayout = DwmpQueryWindowThumbnailSourceSize(*((_QWORD *)this + 17), 0LL, &ppvOut);
      v36[0] = 0LL;
      v36[1] = (unsigned __int16 *)ppvOut;
      *(_QWORD *)v32 = 0LL;
    }
    else
    {
      SingleViewFromLayout = (*(__int64 (__fastcall **)(ApplicationViewHelpers *, unsigned __int16 **))(*(_QWORD *)v34 + 104LL))(
                               v34,
                               v36);
    }
    if ( SingleViewFromLayout < 0 )
      goto LABEL_58;
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)v36) )
    {
      SingleViewFromLayout = -2147019873;
LABEL_58:
      v23 = SingleViewFromLayout;
      goto LABEL_59;
    }
    v15 = (int)v36[1];
    v16 = (int)v36[0];
    v17 = *((_DWORD *)this + 31) == 4;
    LODWORD(ppvOut) = LODWORD(v36[1]) - LODWORD(v36[0]);
    HIDWORD(ppvOut) = HIDWORD(v36[1]) - HIDWORD(v36[0]);
    if ( !v17 && (v13 & 0x800000) == 0 )
    {
      v18 = (const struct Geometry::CRect *)*((unsigned int *)this + 65);
      v31[0] = LODWORD(v36[1]) - LODWORD(v36[0]);
      v19 = *((_DWORD *)this + 80);
      v31[1] = HIDWORD(v36[1]) - HIDWORD(v36[0]);
      AppLayoutHelpers::GetDragVisualScaledSize(
        (CDragVisual *)((char *)this + 168),
        v18,
        v19,
        (enum DEVICE_SCALE_FACTOR)v31,
        (const struct tagSIZE *)&ppvOut,
        v28);
      v15 = (int)v36[1];
      v16 = (int)v36[0];
    }
    v20 = *((_QWORD *)this + 6);
    v32[1] = HIDWORD(v36[1]) - HIDWORD(v36[0]);
    ppvOut = 0LL;
    v32[0] = v15 - v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
    SingleViewFromLayout = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int *, _QWORD, GUID *, char *))(*(_QWORD *)v20 + 64LL))(
                             v20,
                             0LL,
                             *((_QWORD *)this + 17),
                             v13,
                             v32,
                             0LL,
                             &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                             (char *)this + 80);
    if ( SingleViewFromLayout >= 0 )
    {
      if ( *((_QWORD *)this + 11) )
        (*(void (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(
          *((_QWORD *)this + 10),
          v36,
          0LL,
          0LL);
      else
        Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=((__int64 *)this + 11, (__int64 *)this + 10);
      *(_OWORD *)((char *)this + 200) = *(_OWORD *)v36;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( SingleViewFromLayout < 0 )
    goto LABEL_58;
  v36[0] = 0LL;
  v36[1] = 0LL;
  v37 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
  v36[1] = (unsigned __int16 *)-1LL;
  v37 = -1LL;
  ViewTitle = ApplicationViewHelpers::GetViewTitle(
                (__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **))v34,
                v36,
                v21);
  v23 = ViewTitle;
  if ( ViewTitle >= 0 )
  {
    CDragVisual::_SetText((CDragVisual *)((char *)this - 16), v36[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
    if ( v5 )
    {
      CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 16));
      if ( *((_BYTE *)this + 253) && *((_DWORD *)this + 31) == 4 )
        (*(void (__fastcall **)(_QWORD, char *, _QWORD, _QWORD))(**((_QWORD **)this + 11) + 40LL))(
          *((_QWORD *)this + 11),
          (char *)this + 216,
          0LL,
          0LL);
      (*(void (__fastcall **)(_QWORD, enum DEVICE_SCALE_FACTOR *, void **, _BYTE *))(**((_QWORD **)this + 6) + 120LL))(
        *((_QWORD *)this + 6),
        v31,
        &ppvOut,
        v30);
      v24 = *((_QWORD *)this + 11);
      v36[0] = (unsigned __int16 *)__PAIR64__((unsigned int)ppvOut, v31[0]);
      v32[1] = 0;
      v32[0] = 0;
      v25 = (double)v30[0] / 255.0;
      *(float *)&v36[1] = v25;
      v33 = 0;
      v26 = (*(__int64 (__fastcall **)(__int64, int *, unsigned __int16 **))(*(_QWORD *)v24 + 208LL))(v24, v32, v36);
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2DF,
          (__int64)"shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
          (const char *)(unsigned int)v26);
      CDragVisual::_UpdateThumbnail((char *)this - 16, 0LL, 1LL);
    }
    goto LABEL_58;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2C0,
    (__int64)"shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
    (const char *)(unsigned int)ViewTitle);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
LABEL_59:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v34);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v35);
  return v23;
}
