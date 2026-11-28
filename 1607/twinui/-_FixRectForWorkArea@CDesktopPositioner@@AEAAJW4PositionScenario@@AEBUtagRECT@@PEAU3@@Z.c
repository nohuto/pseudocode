/*
 * XREFs of ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x18005E5CC
 * Callers:
 *     _lambda_07e5f686dfdeb06227a1526bda07edbe_::operator() @ 0x18005F2C4 (_lambda_07e5f686dfdeb06227a1526bda07edbe_--operator().c)
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x1800EAE4C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x1800EC1C0 (-ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800EB244 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfigurat.c)
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1800EB990 (-_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F634 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1801A2080 (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_FixRectForWorkArea(__int64 a1, int a2, const struct tagRECT *a3, tagRECT *a4)
{
  LONG left; // ecx
  LONG top; // edx
  LONG v10; // edi
  BOOL v11; // eax
  RECT si128; // xmm0
  enum DEVICE_SCALE_FACTOR ScaleFactorForRect; // eax
  __int64 v15; // rbx
  int v16; // eax
  unsigned int v17; // ebx
  CDesktopPositioner *v18; // rcx
  int v19; // eax
  LONG v20; // edx
  LONG v21; // eax
  int v22; // edx
  LONG v23; // r8d
  int v24; // [rsp+28h] [rbp-79h]
  struct IApplicationViewTitlebarConfiguration *v25; // [rsp+48h] [rbp-59h] BYREF
  int v26[2]; // [rsp+50h] [rbp-51h] BYREF
  __int64 v27; // [rsp+58h] [rbp-49h]
  int v28; // [rsp+60h] [rbp-41h]
  int v29; // [rsp+64h] [rbp-3Dh]
  __int64 v30; // [rsp+68h] [rbp-39h]
  RECT rcSrc1; // [rsp+78h] [rbp-29h] BYREF
  RECT rcSrc2; // [rsp+88h] [rbp-19h] BYREF
  RECT v33; // [rsp+98h] [rbp-9h] BYREF
  tagRECT rcDst; // [rsp+A8h] [rbp+7h] BYREF
  tagRECT rc; // [rsp+B8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v30 = -2LL;
  SetRectEmpty(a4);
  left = a3->left;
  rcSrc1.left = a3->left;
  top = a3->top;
  rcSrc1.top = top;
  rcSrc1.right = a3->right;
  rcSrc1.bottom = a3->bottom;
  v10 = 0;
  if ( a2 )
  {
    if ( a2 != 2 )
      goto LABEL_3;
    v25 = (struct IApplicationViewTitlebarConfiguration *)__PAIR64__(top, left);
    *(_QWORD *)&v33.left = __PAIR64__(top, left);
    *(_QWORD *)v26 = 0LL;
    v15 = *(_QWORD *)(a1 + 144);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
    v16 = (*(__int64 (__fastcall **)(__int64, RECT *, GUID *, GUID *))(*(_QWORD *)v15 + 96LL))(
            v15,
            &v33,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x479,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v16,
        (int)v26);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
      return v17;
    }
    LODWORD(v27) = rcSrc1.right - rcSrc1.left;
    HIDWORD(v27) = rcSrc1.bottom - rcSrc1.top;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v25);
    v19 = CDesktopPositioner::_CreateTitlebarConfiguration(v18, &v25);
    v17 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x480,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v19,
        (int)v26);
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v25);
      goto LABEL_13;
    }
    v24 = 1;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 168) + 48LL))(
      *(_QWORD *)(a1 + 168),
      v27,
      *(_QWORD *)v26,
      0LL);
    rcSrc1.right = v28 + rcSrc1.left;
    rcSrc1.bottom = v29 + rcSrc1.top;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
  }
  else
  {
    v33 = rcSrc1;
    ScaleFactorForRect = GetScaleFactorForRect(a3);
    PhysicalRectFromRelativeRectWithScales(
      (unsigned int)ScaleFactorForRect,
      (unsigned int)ScaleFactorForRect,
      &v33,
      &rcSrc1);
  }
LABEL_3:
  rcSrc2 = 0LL;
  if ( CDesktopPositioner::_GetWorkAreaFromRect((CDesktopPositioner *)a1, &rcSrc1, &rcSrc2) < 0
    && CDesktopPositioner::_GetWorkAreaFromRect((CDesktopPositioner *)a1, 0LL, &rcSrc2) < 0 )
  {
    *a4 = rcSrc1;
    return 0LL;
  }
  *(_QWORD *)&rcDst.left = 0LL;
  *(_QWORD *)&rcDst.right = 0LL;
  UnionRect(&rcDst, &rcSrc1, &rcSrc2);
  v11 = EqualRect(&rcDst, &rcSrc2);
  rc = 0LL;
  if ( v11 )
  {
    si128 = rcSrc1;
LABEL_6:
    *a4 = si128;
    return 0LL;
  }
  if ( rcSrc1.right - rcSrc1.left <= rcSrc2.right - rcSrc2.left
    && rcSrc1.bottom - rcSrc1.top <= rcSrc2.bottom - rcSrc2.top )
  {
    v20 = rcSrc2.left - rcSrc1.left;
    if ( rcSrc2.left - rcSrc1.left < 0 )
      v20 = 0;
    v21 = 0;
    if ( rcSrc2.right - rcSrc1.right < 0 )
      v21 = rcSrc2.right - rcSrc1.right;
    v22 = v21 + v20;
    v23 = rcSrc2.top - rcSrc1.top;
    if ( rcSrc2.top - rcSrc1.top < 0 )
      v23 = 0;
    if ( rcSrc2.bottom - rcSrc1.bottom < 0 )
      v10 = rcSrc2.bottom - rcSrc1.bottom;
    rc = rcSrc1;
    OffsetRect(&rc, v22, v10 + v23);
    si128 = (RECT)_mm_load_si128((const __m128i *)&rc);
    goto LABEL_6;
  }
  v17 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4A6,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)0x80070057LL,
    v24);
  return v17;
}
