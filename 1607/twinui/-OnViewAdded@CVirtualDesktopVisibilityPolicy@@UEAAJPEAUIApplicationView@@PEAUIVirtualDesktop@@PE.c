/*
 * XREFs of ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x180147180
 * Callers:
 *     ??$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@AEBV_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@Z @ 0x180147900 (--$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIA.c)
 * Callees:
 *     ?GetVirtualDesktopId@CApplicationViewBase@@UEAAJPEAU_GUID@@@Z @ 0x180087B30 (-GetVirtualDesktopId@CApplicationViewBase@@UEAAJPEAU_GUID@@@Z.c)
 *     ?SetVirtualDesktopId@CApplicationViewBase@@UEAAJAEBU_GUID@@@Z @ 0x180087BD0 (-SetVirtualDesktopId@CApplicationViewBase@@UEAAJAEBU_GUID@@@Z.c)
 *     ?IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D120 (-IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z @ 0x1800BCE10 (-ViewVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotificat.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z @ 0x180147740 (-GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801CE066 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopVisibilityPolicy::OnViewAdded(
        CVirtualDesktopVisibilityPolicy *this,
        struct _GUID *a2,
        struct IVirtualDesktop *a3,
        struct IVirtualDesktopCollection *a4)
{
  __int64 (__fastcall *v8)(struct _GUID *, struct _GUID *); // rax
  int VirtualDesktopId; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(CVirtualDesktop *__hidden, struct _GUID *); // rax
  int ID; // eax
  unsigned int v17; // ebx
  CVirtualDesktop *v18; // rbx
  __int64 (__fastcall *v19)(CWin32ApplicationView *, int *); // rax
  int v20; // eax
  __int64 (__fastcall *v21)(CVirtualDesktop *__hidden, struct _GUID *); // rax
  int v22; // eax
  __int64 v23; // rax
  __int64 (__fastcall *v24)(struct _GUID *, const struct _GUID *); // rax
  int v25; // eax
  __int64 v26; // rcx
  __int64 (__fastcall *v27)(__int64, __int64); // rax
  int v28; // eax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  int v34[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v35; // [rsp+28h] [rbp-48h]
  struct _GUID v36; // [rsp+30h] [rbp-40h] BYREF
  struct _GUID v37; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID Buf1; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v35 = -2LL;
  v8 = *(__int64 (__fastcall **)(struct _GUID *, struct _GUID *))(*(_QWORD *)&a2->Data1 + 176LL);
  if ( v8 == CApplicationViewBase::GetVirtualDesktopId )
    VirtualDesktopId = CApplicationViewBase::GetVirtualDesktopId(a2, &v37);
  else
    VirtualDesktopId = v8(a2, &v37);
  if ( VirtualDesktopId < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8B,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)VirtualDesktopId);
    goto LABEL_15;
  }
  *(_QWORD *)v34 = 0LL;
  v10 = *(_QWORD *)v37.Data4;
  v11 = *(_QWORD *)&v37.Data1 - 0x4CF966F2C2DDEA68LL;
  if ( *(_QWORD *)&v37.Data1 == 0x4CF966F2C2DDEA68LL )
    v11 = *(_QWORD *)v37.Data4 + 0x534404FF02E49B7ELL;
  if ( v11 )
  {
    v12 = *(_QWORD *)&v37.Data1 - 0x4AB24DE3BB64D5B7LL;
    if ( *(_QWORD *)&v37.Data1 == 0x4AB24DE3BB64D5B7LL )
      v12 = *(_QWORD *)v37.Data4 + 0x235851FE89248358LL;
    if ( v12 )
    {
      v13 = *(_QWORD *)&v37.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v37.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v13 = *(_QWORD *)v37.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v13 )
        goto LABEL_13;
      v30 = *(_QWORD *)&v37.Data1 - 0x4658059A45DB96FFLL;
      if ( *(_QWORD *)&v37.Data1 == 0x4658059A45DB96FFLL )
        v30 = *(_QWORD *)v37.Data4 - 0x1012647F7CCD4687LL;
      if ( !v30
        || (Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)v34),
            (*(int (__fastcall **)(struct IVirtualDesktopCollection *, struct _GUID *, int *))(*(_QWORD *)a4 + 88LL))(
              a4,
              &v37,
              v34) < 0) )
      {
LABEL_13:
        v14 = *(_QWORD *)v34;
        if ( *(_QWORD *)v34 )
        {
          *(_QWORD *)v34 = 0LL;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 16LL))(v14, v10);
        }
LABEL_15:
        v15 = *(__int64 (__fastcall **)(CVirtualDesktop *__hidden, struct _GUID *))(*(_QWORD *)a3 + 32LL);
        if ( v15 == CVirtualDesktop::GetID )
          ID = CVirtualDesktop::GetID(a3, &Buf1);
        else
          ID = v15(a3, &Buf1);
        v17 = ID;
        if ( ID < 0 )
        {
          v31 = 155LL;
LABEL_49:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v31,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
            (const char *)v17);
          return v17;
        }
        v18 = (CVirtualDesktop *)((unsigned __int64)a3 & -(__int64)(memcmp_0(&Buf1, &qword_1806448C8, 0x10uLL) != 0));
        v19 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(*(_QWORD *)&a2->Data1 + 312LL);
        if ( v19 == CWin32ApplicationView::IsInHighZOrderBand )
          v20 = CWin32ApplicationView::IsInHighZOrderBand((CWin32ApplicationView *)a2, v34);
        else
          v20 = v19((CWin32ApplicationView *)a2, v34);
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7E,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
            (const char *)(unsigned int)v20);
        }
        else if ( v34[0] )
        {
          v32 = 105LL;
          goto LABEL_47;
        }
        v36 = GUID_NULL;
        if ( !v18 )
          goto LABEL_29;
        v21 = *(__int64 (__fastcall **)(CVirtualDesktop *__hidden, struct _GUID *))(*(_QWORD *)v18 + 32LL);
        if ( v21 == CVirtualDesktop::GetID )
          v22 = CVirtualDesktop::GetID(v18, &v36);
        else
          v22 = v21(v18, &v36);
        v17 = v22;
        if ( v22 < 0 )
        {
          v33 = 111LL;
          goto LABEL_58;
        }
        v23 = *(_QWORD *)&v36.Data1 - 0x4658059A45DB96FFLL;
        if ( *(_QWORD *)&v36.Data1 == 0x4658059A45DB96FFLL )
          v23 = *(_QWORD *)v36.Data4 - 0x1012647F7CCD4687LL;
        if ( v23 )
        {
LABEL_29:
          v24 = *(__int64 (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)&a2->Data1 + 184LL);
          if ( v24 == CApplicationViewBase::SetVirtualDesktopId )
            v25 = CApplicationViewBase::SetVirtualDesktopId(a2, &v36);
          else
            v25 = v24(a2, &v36);
          v17 = v25;
          if ( v25 < 0 )
          {
            v33 = 119LL;
          }
          else
          {
            v26 = *((_QWORD *)this + 2);
            v27 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 56LL);
            if ( v27 == VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged )
              v28 = VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged(
                      v26,
                      (__int64)a2);
            else
              v28 = v27(v26, (__int64)a2);
            v17 = v28;
            if ( v28 >= 0 )
              return v17;
            v33 = 120LL;
          }
LABEL_58:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v33,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
            (const char *)v17);
          if ( (v17 & 0x80000000) == 0 )
            return v17;
          goto LABEL_48;
        }
        v32 = 115LL;
LABEL_47:
        v17 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
          (const char *)0x80070057LL);
LABEL_48:
        v31 = 160LL;
        goto LABEL_49;
      }
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)v34);
  return 0LL;
}
