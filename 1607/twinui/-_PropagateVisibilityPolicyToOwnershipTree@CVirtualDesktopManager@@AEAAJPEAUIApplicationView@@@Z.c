/*
 * XREFs of ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1805500E0
 * Callers:
 *     ??$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@AEBV_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@Z @ 0x180147900 (--$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIA.c)
 *     ??$_OnViewAdded@V_lambda_52001a5485bf1d22c4d27e475a0033a9_@@@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@AEBV_lambda_52001a5485bf1d22c4d27e475a0033a9_@@@Z @ 0x18054D430 (--$_OnViewAdded@V_lambda_52001a5485bf1d22c4d27e475a0033a9_@@@CVirtualDesktopManager@@AEAAJPEAUIA.c)
 *     ?ViewOwnerChangedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18054FE70 (-ViewOwnerChangedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?_MoveViewToDesktop@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18055004C (-_MoveViewToDesktop@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180147B70 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree(
        CVirtualDesktopManager *this,
        struct IApplicationView *a2)
{
  unsigned int v4; // ebx
  int updated; // eax
  int v6; // edi
  __int64 v7; // rdx
  CEnumerableObjectCollection *v9[2]; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11[2]; // [rsp+40h] [rbp-30h] BYREF
  int v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct IApplicationView *v15; // [rsp+98h] [rbp+28h] BYREF
  CEnumerableObjectCollection *v16; // [rsp+A0h] [rbp+30h] BYREF

  v4 = 0;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
  if ( (*(int (__fastcall **)(struct IApplicationView *, CEnumerableObjectCollection **))(*(_QWORD *)a2 + 344LL))(
         a2,
         &v16) >= 0 )
  {
    ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v9, (__int64)v16);
    ObjectArrayAdapter<IApplicationView>::begin((__int64)v9, (__int64)&v10);
    ObjectArrayAdapter<IApplicationView>::end((__int64)v9, (__int64)&v12);
    while ( 1 )
    {
      if ( v10 == v12 && v11[1] == v13[1] )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v13);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v11);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v9);
        goto LABEL_12;
      }
      ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v10, &v15);
      updated = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, struct IApplicationView *))(**((_QWORD **)this + 8) + 96LL))(
                  *((_QWORD *)this + 8),
                  v15,
                  a2);
      v6 = updated;
      if ( updated < 0 )
        break;
      updated = CVirtualDesktopManager::_UpdateViewVisibility(
                  this,
                  (RTL_SRWLOCK *)v15,
                  *((struct IVirtualDesktop **)this + 13));
      v6 = updated;
      if ( updated < 0 )
      {
        v7 = 163LL;
        goto LABEL_11;
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v15);
      ++v10;
      ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v10);
    }
    v7 = 162LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)updated);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v15);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v13);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v11);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v9);
    v4 = v6;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
  return v4;
}
