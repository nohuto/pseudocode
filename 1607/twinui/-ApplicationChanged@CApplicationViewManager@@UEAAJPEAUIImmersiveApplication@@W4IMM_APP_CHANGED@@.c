/*
 * XREFs of ?ApplicationChanged@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800886B0
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshEnterpriseId@CApplicationViewBase@@UEAAJ_N@Z @ 0x180087FD0 (-RefreshEnterpriseId@CApplicationViewBase@@UEAAJ_N@Z.c)
 *     ?GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18008B070 (-GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicat.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewManager::ApplicationChanged(__int64 a1, struct IImmersiveApplication *a2, int a3)
{
  int ViewForApplication; // ebx
  struct IApplicationView *v5; // rdi
  __int64 (__fastcall *v6)(struct IApplicationView *, GUID *, CApplicationViewBase **); // rax
  int v7; // eax
  __int64 (__fastcall *v8)(CApplicationViewBase *, char); // rax
  __int64 (__fastcall *v9)(CApplicationViewBase *, char); // rdx
  int refreshed; // eax
  CApplicationViewBase *v11; // rcx
  void (__fastcall *v12)(struct IApplicationView *); // rax
  __int64 v13; // rdx
  CApplicationViewBase *v14; // [rsp+20h] [rbp-20h] BYREF
  struct IApplicationView *v15[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v15[1] = (struct IApplicationView *)-2LL;
  if ( a3 != 8 )
    return 0LL;
  v15[0] = 0LL;
  ViewForApplication = CApplicationViewManager::GetViewForApplication((CApplicationViewManager *)(a1 - 48), a2, v15);
  v5 = v15[0];
  if ( ViewForApplication >= 0 )
  {
    v14 = 0LL;
    v6 = **(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, CApplicationViewBase **))v15[0];
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v7 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             v15[0],
             &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0,
             &v14);
    else
      v7 = v6(v15[0], &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0, &v14);
    ViewForApplication = v7;
    if ( v7 < 0 )
    {
      v13 = 750LL;
    }
    else
    {
      v8 = *(__int64 (__fastcall **)(CApplicationViewBase *, char))(*(_QWORD *)v14 + 40LL);
      v9 = CApplicationViewBase::RefreshEnterpriseId;
      LOBYTE(v9) = 1;
      if ( v8 == CApplicationViewBase::RefreshEnterpriseId )
        refreshed = CApplicationViewBase::RefreshEnterpriseId(v14, 1);
      else
        refreshed = v8(v14, (char)v9);
      ViewForApplication = refreshed;
      if ( refreshed >= 0 )
      {
LABEL_10:
        v11 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          (*(void (__fastcall **)(CApplicationViewBase *))(*(_QWORD *)v11 + 16LL))(v11);
        }
        goto LABEL_12;
      }
      v13 = 751LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)ViewForApplication,
      (int)v14);
    goto LABEL_10;
  }
LABEL_12:
  if ( v5 )
  {
    v15[0] = 0LL;
    v12 = *(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
    else
      v12(v5);
  }
  return (unsigned int)ViewForApplication;
}
