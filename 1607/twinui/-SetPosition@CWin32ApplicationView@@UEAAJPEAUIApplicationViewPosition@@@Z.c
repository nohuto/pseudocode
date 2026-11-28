/*
 * XREFs of ?SetPosition@CWin32ApplicationView@@UEAAJPEAUIApplicationViewPosition@@@Z @ 0x180060330
 * Callers:
 *     ?ApplyOperation@CWin32ApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z @ 0x180060210 (-ApplyOperation@CWin32ApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z.c)
 * Callees:
 *     ?SetWindowPosition@CWin32ApplicationView@@AEAAJPEAUHWND__@@UtagWINDOWPLACEMENT@@@Z @ 0x18006013C (-SetWindowPosition@CWin32ApplicationView@@AEAAJPEAUHWND__@@UtagWINDOWPLACEMENT@@@Z.c)
 *     ?GetPrivilegedTabletModeOperations@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIPrivilegedTabletModeOperations@@@WRL@Microsoft@@XZ @ 0x180061428 (-GetPrivilegedTabletModeOperations@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIPrivilege.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ @ 0x1800EAA70 (-GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012EDBC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FCEC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FEA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-.c)
 *     ?GetWindowPlacement@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAU_OCCLUSION_WINDOW_INFORMATION@@@Z @ 0x180130170 (-GetWindowPlacement@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAU_OCCLUSION_WINDOW_INFO.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetPrivilegedArrangementOperations@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@XZ @ 0x1802BDB54 (-GetPrivilegedArrangementOperations@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIPrivileg.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWin32ApplicationView::SetPosition(
        CWin32ApplicationView *this,
        __int64 (__fastcall ***a2)(struct IApplicationViewPosition *, GUID *, CCommonApplicationViewOcclusionPositionImpl **))
{
  CClassicWindowExternal *v3; // rcx
  __int64 (*v4)(void); // rax
  HWND Window; // rax
  HWND v6; // rsi
  __int64 (__fastcall *v7)(struct IApplicationViewPosition *, GUID *, CCommonApplicationViewOcclusionPositionImpl **); // rax
  int v8; // eax
  __int64 (__fastcall *v9)(CCommonApplicationViewOcclusionPositionImpl *__hidden, struct _OCCLUSION_WINDOW_INFORMATION *); // rax
  int WindowPlacement; // eax
  int v11; // ebx
  CWin32ApplicationView *v12; // rcx
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v17; // eax
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  int v22; // eax
  _QWORD *PrivilegedArrangementOperations; // rax
  __int64 v24; // rcx
  _QWORD *PrivilegedTabletModeOperations; // rax
  int v26; // [rsp+28h] [rbp-99h]
  __int64 v27; // [rsp+38h] [rbp-89h] BYREF
  CCommonApplicationViewOcclusionPositionImpl *v28; // [rsp+40h] [rbp-81h] BYREF
  int v29; // [rsp+48h] [rbp-79h] BYREF
  __int64 v30; // [rsp+50h] [rbp-71h] BYREF
  int v31; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v32[44]; // [rsp+60h] [rbp-61h] BYREF
  __int64 v33; // [rsp+90h] [rbp-31h]
  struct tagWINDOWPLACEMENT v34; // [rsp+98h] [rbp-29h] BYREF
  __int128 v35; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v36; // [rsp+D8h] [rbp+17h]
  __m128i v37; // [rsp+E0h] [rbp+1Fh]
  _BYTE v38[16]; // [rsp+F0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v33 = -2LL;
  v3 = (CClassicWindowExternal *)*((_QWORD *)this + 21);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v4 == (char *)CClassicWindowExternal::GetWindow )
    Window = CClassicWindowExternal::GetWindow(v3);
  else
    Window = (HWND)v4();
  v6 = Window;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v28);
  v7 = **a2;
  if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v8 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           a2,
           &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1,
           &v28);
  else
    v8 = v7((struct IApplicationViewPosition *)a2, &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1, &v28);
  if ( v8 < 0 )
    goto LABEL_13;
  v9 = *(__int64 (__fastcall **)(CCommonApplicationViewOcclusionPositionImpl *__hidden, struct _OCCLUSION_WINDOW_INFORMATION *))(*(_QWORD *)v28 + 72LL);
  if ( v9 == CCommonApplicationViewOcclusionPositionImpl::GetWindowPlacement )
    WindowPlacement = CCommonApplicationViewOcclusionPositionImpl::GetWindowPlacement(
                        v28,
                        (struct _OCCLUSION_WINDOW_INFORMATION *)&v35);
  else
    WindowPlacement = v9(v28, (struct _OCCLUSION_WINDOW_INFORMATION *)&v35);
  v11 = WindowPlacement;
  if ( WindowPlacement < 0 )
  {
    v14 = (unsigned int)WindowPlacement;
    v15 = 428LL;
    goto LABEL_11;
  }
  memset_0(v32, 0, sizeof(v32));
  *(_DWORD *)v32 = 44;
  *(_OWORD *)&v32[4] = v35;
  *(_QWORD *)&v32[20] = v36;
  *(__m128i *)&v32[28] = v37;
  *(_OWORD *)&v34.length = *(_OWORD *)v32;
  *(_OWORD *)&v34.ptMinPosition.y = *(_OWORD *)&v32[16];
  *(_QWORD *)&v34.rcNormalPosition.top = *(__int64 *)((char *)v37.m128i_i64 + 4);
  v34.rcNormalPosition.bottom = _mm_cvtsi128_si32(_mm_srli_si128(v37, 12));
  v13 = CWin32ApplicationView::SetWindowPosition(v12, v6, &v34);
  v11 = v13;
  if ( v13 >= 0 )
  {
LABEL_13:
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v27);
    v17 = (**a2)(
            (struct IApplicationViewPosition *)a2,
            &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
            (CCommonApplicationViewOcclusionPositionImpl **)&v27);
    v11 = v17;
    if ( v17 < 0 )
    {
      v19 = (unsigned int)v17;
      v20 = 436LL;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 32LL))(v27, &v29);
      v11 = v18;
      if ( v18 < 0 )
      {
        v19 = (unsigned int)v18;
        v20 = 440LL;
      }
      else
      {
        if ( v29 != 4 )
        {
          if ( !v28 && v29 == 3 )
          {
            PrivilegedTabletModeOperations = (_QWORD *)ApplicationViewManagement::CGlobals::GetPrivilegedTabletModeOperations(&v30);
            v26 = 0;
            v11 = (*(__int64 (__fastcall **)(_QWORD, HWND, __int64))(*(_QWORD *)*PrivilegedTabletModeOperations + 32LL))(
                    *PrivilegedTabletModeOperations,
                    v6,
                    5LL);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v30);
            if ( v11 < 0 )
            {
              v20 = 457LL;
              goto LABEL_36;
            }
          }
          goto LABEL_17;
        }
        v21 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v27 + 24LL))(v27, v38);
        v11 = v21;
        if ( v21 >= 0 )
        {
          v22 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 40LL))(v27, &v31);
          v11 = v22;
          if ( v22 >= 0 )
          {
            PrivilegedArrangementOperations = (_QWORD *)ApplicationViewManagement::CGlobals::GetPrivilegedArrangementOperations(&v30);
            v26 = v31;
            v11 = (*(__int64 (__fastcall **)(_QWORD, HWND, _BYTE *, _QWORD))(*(_QWORD *)*PrivilegedArrangementOperations
                                                                           + 24LL))(
                    *PrivilegedArrangementOperations,
                    v6,
                    v38,
                    0LL);
            v24 = v30;
            if ( v30 )
            {
              v30 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
            }
            if ( v11 < 0 )
            {
              v20 = 450LL;
LABEL_36:
              v19 = (unsigned int)v11;
              goto LABEL_37;
            }
LABEL_17:
            v11 = 0;
LABEL_18:
            Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v27);
            goto LABEL_12;
          }
          v19 = (unsigned int)v22;
          v20 = 449LL;
        }
        else
        {
          v19 = (unsigned int)v21;
          v20 = 446LL;
        }
      }
    }
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)v19,
      v26);
    goto LABEL_18;
  }
  v14 = (unsigned int)v13;
  v15 = 431LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
    (const char *)v14,
    v26);
LABEL_12:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v28);
  return (unsigned int)v11;
}
