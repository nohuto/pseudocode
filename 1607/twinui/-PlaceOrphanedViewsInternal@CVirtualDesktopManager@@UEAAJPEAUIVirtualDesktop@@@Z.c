/*
 * XREFs of ?PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180147C60
 * Callers:
 *     ?SetViewCollectionInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x180147E30 (-SetViewCollectionInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 * Callees:
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B650 (-GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@@Z @ 0x180147450 (-IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180147B70 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopManager::PlaceOrphanedViewsInternal(
        CVirtualDesktopManager *this,
        struct IVirtualDesktop *a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 (__fastcall *v5)(RTL_SRWLOCK *, struct IObjectArray **); // rax
  int Views; // eax
  unsigned int v7; // edi
  CVirtualDesktopVisibilityPolicy *v8; // rcx
  struct IVirtualDesktopCollection *v9; // r8
  char (__fastcall *v10)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktopCollection *); // rax
  struct IApplicationView *v11; // rbx
  char IsOrphanedView; // al
  int updated; // eax
  __int64 v15; // rdx
  CEnumerableObjectCollection *v16[2]; // [rsp+28h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18[2]; // [rsp+40h] [rbp-30h] BYREF
  int v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct IObjectArray *v22; // [rsp+90h] [rbp+20h] BYREF
  struct IApplicationView *v23; // [rsp+A0h] [rbp+30h] BYREF

  v22 = 0LL;
  v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 7);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v22);
  v5 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IObjectArray **))*((_QWORD *)v4->Ptr + 3);
  if ( v5 == CApplicationViewManager::GetViews )
    Views = CApplicationViewManager::GetViews(v4, &v22);
  else
    Views = v5(v4, &v22);
  v7 = Views;
  if ( Views < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22F,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)Views);
  }
  else
  {
    ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v16, (__int64)v22);
    ObjectArrayAdapter<IApplicationView>::begin(v16, &v17);
    ObjectArrayAdapter<IApplicationView>::end(v16, &v19);
    while ( 1 )
    {
      if ( v17 == v19 && v18[1] == v20[1] )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v20);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v18);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v16);
        v7 = 0;
        goto LABEL_13;
      }
      ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v17, &v23);
      v8 = (CVirtualDesktopVisibilityPolicy *)*((_QWORD *)this + 8);
      v9 = (struct IVirtualDesktopCollection *)*((_QWORD *)this + 6);
      v10 = *(char (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktopCollection *))(*(_QWORD *)v8 + 72LL);
      v11 = v23;
      if ( v10 == CVirtualDesktopVisibilityPolicy::IsOrphanedView )
        IsOrphanedView = CVirtualDesktopVisibilityPolicy::IsOrphanedView(v8, v23, v9);
      else
        IsOrphanedView = v10(v8, v23, v9);
      if ( IsOrphanedView )
      {
        updated = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, struct IVirtualDesktop *))(**((_QWORD **)this + 8) + 40LL))(
                    *((_QWORD *)this + 8),
                    v11,
                    a2);
        v7 = updated;
        if ( updated < 0 )
        {
          v15 = 564LL;
          goto LABEL_20;
        }
      }
      updated = CVirtualDesktopManager::_UpdateViewVisibility(this, (RTL_SRWLOCK *)v11, a2);
      v7 = updated;
      if ( updated < 0 )
        break;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v23);
      ++v17;
      ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v17);
    }
    v15 = 566LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)updated);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v20);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v18);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v16);
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v22);
  return v7;
}
