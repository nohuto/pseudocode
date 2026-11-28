/*
 * XREFs of ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x18003DA50
 * Callers:
 *     ?AppLayoutChanged@ChromeManager@@UEAAJPEAUIAppLayout@@@Z @ 0x18003D8A0 (-AppLayoutChanged@ChromeManager@@UEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18002020C (-JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z @ 0x18003D9C0 (-ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1800555A0 (-GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800559B0 (-GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?EnsureWindow@JointDivider@@AEAAJXZ @ 0x180536874 (-EnsureWindow@JointDivider@@AEAAJXZ.c)
 *     ?ComputeGutterTouchTargeting@ImmersiveApplicationLayout@@YAHHW4DEVICE_SCALE_FACTOR@@@Z @ 0x1805790E4 (-ComputeGutterTouchTargeting@ImmersiveApplicationLayout@@YAHHW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall JointDivider::AppLayoutChanged(JointDivider *this, struct IAppLayout *a2)
{
  void (__fastcall *v4)(CAppLayout *__hidden, struct LAYOUT_ENVIRONMENT_DETAILS *); // rax
  __int64 (__fastcall *v5)(struct IAppLayout *, __int64); // rax
  int ItemCountOfType; // eax
  HWND v7; // rcx
  HFONT GlyphFont; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  enum DEVICE_SCALE_FACTOR v14; // r8d
  unsigned __int16 v15; // ax
  HRESULT v16; // eax
  void *v17; // rbx
  int v18; // eax
  int v19; // [rsp+20h] [rbp-39h]
  int v20; // [rsp+20h] [rbp-39h]
  struct IApplicationView *v21; // [rsp+40h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-11h] BYREF
  int v23[2]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v24[8]; // [rsp+58h] [rbp-1h] BYREF
  int X[4]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v26[16]; // [rsp+70h] [rbp+17h] BYREF
  int v27; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = *(void (__fastcall **)(CAppLayout *__hidden, struct LAYOUT_ENVIRONMENT_DETAILS *))(*(_QWORD *)a2 + 24LL);
  if ( v4 == CAppLayout::GetLayoutEnv )
    CAppLayout::GetLayoutEnv(a2, (struct LAYOUT_ENVIRONMENT_DETAILS *)v26);
  else
    v4(a2, (struct LAYOUT_ENVIRONMENT_DETAILS *)v26);
  if ( v27 != *((_DWORD *)this + 14) )
  {
    *((_DWORD *)this + 14) = v27;
    *((_QWORD *)this + 6) = 0LL;
    GlyphFont = JointDivider_LoadGlyphFont((enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 14));
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)this + 6);
    *((_QWORD *)this + 6) = GlyphFont;
  }
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((char *)this + 40, a2);
  v5 = *(__int64 (__fastcall **)(struct IAppLayout *, __int64))(*(_QWORD *)a2 + 80LL);
  if ( (char *)v5 == (char *)CAppLayout::GetItemCountOfType )
    ItemCountOfType = CAppLayout::GetItemCountOfType(a2, 2LL);
  else
    ItemCountOfType = v5(a2, 2LL);
  if ( ItemCountOfType != 1 )
  {
    v7 = (HWND)*((_QWORD *)this + 3);
    if ( v7 )
      ShowWindow(v7, 0);
    return 0LL;
  }
  v10 = JointDivider::EnsureWindow((JointDivider *)((char *)this - 16));
  v11 = v10;
  if ( v10 >= 0 )
  {
    *(_QWORD *)v23 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v23);
    v13 = (*(__int64 (__fastcall **)(struct IAppLayout *, _QWORD, __int64, GUID *))(*(_QWORD *)a2 + 96LL))(
            a2,
            0LL,
            2LL,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
        (const char *)(unsigned int)v13,
        (int)v23);
      goto LABEL_18;
    }
    *(_OWORD *)X = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)v23 + 48LL))(*(_QWORD *)v23, 0LL, X);
    if ( SetWindowPos(*((HWND *)this + 3), 0LL, X[0], X[1], X[2] - X[0], X[3] - X[1], 0x54u) )
    {
      v15 = ImmersiveApplicationLayout::ComputeGutterTouchTargeting(
              (ImmersiveApplicationLayout *)(unsigned int)(X[2] - X[0]),
              *((_DWORD *)this + 14),
              v14);
      RegisterTouchHitTestingWindow(*((HWND *)this + 3), (v15 << 16) | 3);
    }
    if ( !IsPPIEdition() )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
      v16 = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ShellTargetingTracker,
              &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
              &ppvOut);
      v11 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x73,
          (unsigned int)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
          (const char *)(unsigned int)v16,
          v20);
        goto LABEL_17;
      }
      v21 = 0LL;
      v17 = ppvOut;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v21);
      v18 = (*(__int64 (__fastcall **)(void *, _BYTE *, struct IApplicationView **))(*(_QWORD *)v17 + 40LL))(
              v17,
              v24,
              &v21);
      v11 = v18;
      if ( v18 < 0 )
      {
        v12 = 119LL;
        goto LABEL_16;
      }
      v18 = JointDivider::ShellTargetChanged(this, v21);
      v11 = v18;
      if ( v18 < 0 )
      {
        v12 = 120LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (unsigned int)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
          (const char *)(unsigned int)v18,
          v20);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v21);
LABEL_17:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
LABEL_18:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v23);
        return v11;
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v21);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
    }
    InvalidateRect(*((HWND *)this + 3), 0LL, 1);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v23);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x60,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
    (const char *)(unsigned int)v10,
    v19);
  return v11;
}
