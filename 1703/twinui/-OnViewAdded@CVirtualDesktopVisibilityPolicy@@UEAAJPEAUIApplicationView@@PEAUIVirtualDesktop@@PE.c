/*
 * XREFs of ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x180066210
 * Callers:
 *     CVirtualDesktopManager::_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___ @ 0x180067AC8 (CVirtualDesktopManager--_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z @ 0x1800657D0 (-ViewVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotificat.c)
 *     ?GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z @ 0x1800666C0 (-GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180120FD0 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopVisibilityPolicy::OnViewAdded(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pView,
        CVirtualDesktop *pPreferredDesktop,
        IVirtualDesktopCollection *pDesktopCollection)
{
  HRESULT v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  IVirtualDesktop *ptr; // rcx
  HRESULT (__fastcall *GetID)(IVirtualDesktop *, _GUID *); // rax
  HRESULT ID; // eax
  unsigned int v17; // ebx
  CVirtualDesktop *v18; // rbx
  HRESULT v19; // eax
  HRESULT (__fastcall *v20)(IVirtualDesktop *, _GUID *); // rax
  int v21; // eax
  __int64 v22; // rax
  int v23; // eax
  IVirtualDesktopNotification *v24; // rcx
  HRESULT (__fastcall *ViewVirtualDesktopChanged)(IVirtualDesktopNotification *, IApplicationView *); // rax
  HRESULT v26; // eax
  __int64 v28; // rax
  unsigned int v29; // edx
  HRESULT v30; // r9d
  unsigned int v31; // edx
  Microsoft::WRL::ComPtr<IVirtualDesktop> spDesktop; // [rsp+20h] [rbp-50h] BYREF
  __int64 v33; // [rsp+28h] [rbp-48h]
  _GUID pGuid; // [rsp+30h] [rbp-40h] BYREF
  _GUID viewDesktopId; // [rsp+40h] [rbp-30h] BYREF
  _GUID guidDesktop; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v33 = -2LL;
  v8 = pView->GetVirtualDesktopId(pView, &viewDesktopId);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x8Cu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v8);
    goto LABEL_16;
  }
  spDesktop.ptr_ = 0LL;
  v9 = *(_QWORD *)viewDesktopId.Data4;
  v10 = *(_QWORD *)&viewDesktopId.Data1 - *(_QWORD *)&c_pinnedViewDesktopId.Data1;
  if ( *(_QWORD *)&viewDesktopId.Data1 == *(_QWORD *)&c_pinnedViewDesktopId.Data1 )
    v10 = *(_QWORD *)viewDesktopId.Data4 - *(_QWORD *)c_pinnedViewDesktopId.Data4;
  if ( v10 )
  {
    v11 = *(_QWORD *)&viewDesktopId.Data1 - *(_QWORD *)&c_pinnedAppDesktopId.Data1;
    if ( *(_QWORD *)&viewDesktopId.Data1 == *(_QWORD *)&c_pinnedAppDesktopId.Data1 )
      v11 = *(_QWORD *)viewDesktopId.Data4 - *(_QWORD *)c_pinnedAppDesktopId.Data4;
    if ( v11 )
    {
      v12 = *(_QWORD *)&viewDesktopId.Data1 - *(_QWORD *)&c_holographicDesktopId.Data1;
      if ( *(_QWORD *)&viewDesktopId.Data1 == *(_QWORD *)&c_holographicDesktopId.Data1 )
        v12 = *(_QWORD *)viewDesktopId.Data4 - *(_QWORD *)c_holographicDesktopId.Data4;
      if ( v12 )
      {
        v13 = *(_QWORD *)&viewDesktopId.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&viewDesktopId.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v13 = *(_QWORD *)viewDesktopId.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( !v13 )
          goto LABEL_14;
        v28 = *(_QWORD *)&viewDesktopId.Data1 - *(_QWORD *)&c_universalDesktopId.Data1;
        if ( *(_QWORD *)&viewDesktopId.Data1 == *(_QWORD *)&c_universalDesktopId.Data1 )
          v28 = *(_QWORD *)viewDesktopId.Data4 - *(_QWORD *)c_universalDesktopId.Data4;
        if ( !v28
          || (Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop),
              pDesktopCollection->FindDesktop(pDesktopCollection, &viewDesktopId, (IVirtualDesktop **)&spDesktop) < 0) )
        {
LABEL_14:
          ptr = spDesktop.ptr_;
          if ( spDesktop.ptr_ )
          {
            spDesktop.ptr_ = 0LL;
            ((void (__fastcall *)(IVirtualDesktop *, __int64))ptr->Release)(ptr, v9);
          }
LABEL_16:
          GetID = pPreferredDesktop->GetID;
          if ( (char *)GetID == (char *)CVirtualDesktop::GetID )
            ID = CVirtualDesktop::GetID(pPreferredDesktop, &guidDesktop);
          else
            ID = GetID(pPreferredDesktop, &guidDesktop);
          v17 = ID;
          if ( ID < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x9Cu,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
              ID);
            return v17;
          }
          v18 = (CVirtualDesktop *)((unsigned __int64)pPreferredDesktop & -(__int64)(memcmp_0(
                                                                                       &guidDesktop,
                                                                                       &c_universalDesktopId,
                                                                                       0x10uLL) != 0));
          v19 = pView->IsInHighZOrderBand(pView, (int *)&spDesktop);
          if ( v19 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x7Fu,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
              v19);
          }
          else if ( LODWORD(spDesktop.ptr_) )
          {
            v29 = 106;
            goto LABEL_44;
          }
          pGuid = GUID_NULL;
          if ( !v18 )
            goto LABEL_28;
          v20 = v18->GetID;
          if ( (char *)v20 == (char *)CVirtualDesktop::GetID )
            v21 = CVirtualDesktop::GetID(v18, &pGuid);
          else
            v21 = v20(v18, &pGuid);
          v17 = v21;
          if ( v21 < 0 )
          {
            v30 = v21;
            v31 = 112;
            goto LABEL_48;
          }
          v22 = *(_QWORD *)&pGuid.Data1 - *(_QWORD *)&c_universalDesktopId.Data1;
          if ( *(_QWORD *)&pGuid.Data1 == *(_QWORD *)&c_universalDesktopId.Data1 )
            v22 = *(_QWORD *)pGuid.Data4 - *(_QWORD *)c_universalDesktopId.Data4;
          if ( v22 )
          {
LABEL_28:
            v23 = pView->SetVirtualDesktopId(pView, &pGuid);
            v17 = v23;
            if ( v23 >= 0 )
            {
              v24 = this->_spNotifications.ptr_;
              ViewVirtualDesktopChanged = v24->ViewVirtualDesktopChanged;
              if ( (char *)ViewVirtualDesktopChanged == (char *)VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged )
                v26 = VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged(
                        (VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *)v24,
                        pView);
              else
                v26 = ViewVirtualDesktopChanged(v24, pView);
              v17 = v26;
              if ( v26 >= 0 )
                return v17;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x79u,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
                v26);
LABEL_51:
              if ( (v17 & 0x80000000) != 0 )
                goto LABEL_52;
              return v17;
            }
            v30 = v23;
            v31 = 120;
LABEL_48:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v31,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
              v30);
            goto LABEL_51;
          }
          v29 = 116;
LABEL_44:
          v17 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v29,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
            -2147024809);
LABEL_52:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xA1u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
            v17);
          return v17;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
  return 0LL;
}
