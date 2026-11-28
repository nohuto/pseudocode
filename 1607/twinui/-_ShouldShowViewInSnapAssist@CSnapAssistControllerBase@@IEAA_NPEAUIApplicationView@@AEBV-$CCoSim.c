/*
 * XREFs of ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@@Z @ 0x18005CE10
 * Callers:
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x18005CC8C (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISna.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180038AF8 (-InternalRelease@-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ @ 0x18005C7A0 (-_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005D17C (-CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ??$FindEx@VCSnappedWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCSnappedWindowFinder@@AEBV?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18005D1CC (--$FindEx@VCSnappedWindowFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UISnappedWindow@@@WRL@Microsoft.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005D650 (-HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?CanReceiveInput@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18005D8C0 (-CanReceiveInput@CWinRTApplicationView@@UEAAJPEAH@Z.c)
 *     ?CanReceiveInput@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x1800600F0 (-CanReceiveInput@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180147600 (-IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180147F50 (-GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180194050 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSnapAssistControllerBase::_ShouldShowViewInSnapAssist(
        CSnapAssistControllerBase *this,
        CWin32ApplicationView *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  CVirtualDesktopManager *v7; // r14
  char v10; // si
  __int64 (__fastcall *v11)(CVirtualDesktopManager *__hidden, struct IVirtualDesktop **); // rax
  int CurrentDesktop; // eax
  struct IApplicationView *v13; // rdx
  struct IApplicationView *v14; // rdx
  __int64 v15; // r8
  __int64 (__fastcall *v16)(CVirtualDesktop *__hidden, struct IApplicationView *, int *); // rax
  int IsViewVisible; // eax
  __int64 (__fastcall *v18)(CWinRTApplicationView *__hidden, int *); // rax
  struct IApplicationView *v19; // rdx
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-40h]
  int v23; // [rsp+30h] [rbp-30h] BYREF
  struct IVirtualDesktop *v24; // [rsp+38h] [rbp-28h] BYREF
  CWin32ApplicationView *v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v27[16]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v29; // [rsp+90h] [rbp+30h] BYREF

  v4 = 0;
  v29 = 0;
  v7 = (CVirtualDesktopManager *)*((_QWORD *)this + 9);
  v24 = 0LL;
  v10 = 0;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v24);
  v11 = *(__int64 (__fastcall **)(CVirtualDesktopManager *__hidden, struct IVirtualDesktop **))(*(_QWORD *)v7 + 48LL);
  if ( v11 == CVirtualDesktopManager::GetCurrentDesktop )
    CurrentDesktop = CVirtualDesktopManager::GetCurrentDesktop(v7, &v24);
  else
    CurrentDesktop = v11(v7, &v24);
  if ( CurrentDesktop < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x124,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)CurrentDesktop,
      v22);
    goto LABEL_22;
  }
  if ( ApplicationViewHelpers::CanResizeView(a2, v13) && ApplicationViewHelpers::CanMaximizeView(a2, v14) )
  {
    v26 = 0LL;
    v10 = 3;
    v25 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v25);
    if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISnappedWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow>>>::FindEx<CSnappedWindowFinder>(
                a3,
                &v25,
                v15,
                v27) < 0 )
    {
      v16 = *(__int64 (__fastcall **)(CVirtualDesktop *__hidden, struct IApplicationView *, int *))(*(_QWORD *)v24 + 24LL);
      if ( v16 == CVirtualDesktop::IsViewVisible )
        IsViewVisible = CVirtualDesktop::IsViewVisible(v24, a2, &v23);
      else
        IsViewVisible = v16(v24, a2, &v23);
      if ( IsViewVisible < 0 )
      {
        v21 = 308LL;
LABEL_31:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v21,
          (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)(unsigned int)IsViewVisible,
          v22);
        goto LABEL_18;
      }
      if ( v23 )
      {
        v18 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, int *))(*(_QWORD *)a2 + 216LL);
        if ( v18 == CWin32ApplicationView::CanReceiveInput )
        {
          IsViewVisible = CWin32ApplicationView::CanReceiveInput(a2, &v29);
        }
        else if ( v18 == CWinRTApplicationView::CanReceiveInput )
        {
          IsViewVisible = CWinRTApplicationView::CanReceiveInput(a2, &v29);
        }
        else
        {
          IsViewVisible = v18(a2, &v29);
        }
        if ( IsViewVisible >= 0 )
        {
          if ( v29
            && (!CSnapAssistControllerBase::_IsTabletMode(this)
             || !ApplicationViewHelpers::HasRootSwitchableOwner(a2, v19))
            && (!a4
             || !(*(unsigned int (__fastcall **)(__int64, CWin32ApplicationView *))(*(_QWORD *)a4 + 168LL))(a4, a2)) )
          {
            v4 = 1;
          }
          goto LABEL_18;
        }
        v21 = 309LL;
        goto LABEL_31;
      }
    }
  }
LABEL_18:
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v25);
  }
  if ( (v10 & 1) != 0 )
    Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v26);
LABEL_22:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v24);
  return v4;
}
