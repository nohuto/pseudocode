/*
 * XREFs of ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180038F50
 * Callers:
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18054E580 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?SwitchDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18054FDE0 (-SwitchDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CurrentVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180039200 (-CurrentVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifi.c)
 *     ?CurrentVirtualDesktopChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180039220 (-CurrentVirtualDesktopChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?DesktopChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1800393D0 (-DesktopChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ??1VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180039444 (--1VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?Stop@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0@Z @ 0x180039470 (-Stop@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDe.c)
 *     SHIsSameObject_2 @ 0x18003955C (SHIsSameObject_2.c)
 *     ??$Start@$$V@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x18003962C (--$Start@$$V@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B650 (-GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x180144DDC (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180147B70 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z @ 0x1801481C0 (-ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopManager::SwitchDesktopInternal(
        CVirtualDesktopManager *this,
        struct IVirtualDesktop *a2)
{
  unsigned int v4; // edi
  CVirtualDesktopCollection *v5; // rcx
  bool (*v6)(CVirtualDesktopCollection *__hidden, struct IVirtualDesktop *); // rax
  char v7; // al
  struct IApplicationView **v8; // r12
  CApplicationViewManager *v9; // rbx
  __int64 (__fastcall *v10)(CApplicationViewManager *__hidden, struct IObjectArray **); // rax
  int Views; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // r14d
  CEnumerableObjectCollection *v15; // rbx
  int (*v16)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v17; // eax
  int updated; // eax
  struct IVirtualDesktop *v19; // rbx
  CVirtualDesktopForegroundPolicy *v20; // rcx
  __int64 (__fastcall *v21)(CVirtualDesktopForegroundPolicy *__hidden, struct IVirtualDesktop *); // rax
  struct IVirtualDesktop *v22; // rdx
  int v23; // eax
  VirtualDesktopPersistence *v24; // rcx
  int (*v25)(VirtualDesktopPersistence *__hidden, struct IVirtualDesktop *); // rax
  struct IVirtualDesktop *v26; // rdx
  int v27; // eax
  __int64 v28; // rcx
  __int64 (__fastcall *v29)(__int64, struct IVirtualDesktop *, struct IApplicationView *); // rax
  struct IApplicationView *v30; // r8
  int v31; // eax
  __int64 v33; // rdx
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // [rsp+28h] [rbp-E0h]
  struct IApplicationView *v39; // [rsp+38h] [rbp-D0h] BYREF
  struct IObjectArray *v40; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v41[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v42[320]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v41[1] = -2LL;
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::Start<>(v42);
  v4 = 0;
  if ( *((_DWORD *)this + 28) )
  {
    v4 = -2147019873;
    v33 = 222LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v4,
      v38);
    goto LABEL_31;
  }
  v5 = (CVirtualDesktopCollection *)*((_QWORD *)this + 6);
  v6 = *(bool (**)(CVirtualDesktopCollection *__hidden, struct IVirtualDesktop *))(*(_QWORD *)v5 + 32LL);
  if ( v6 == CVirtualDesktopCollection::ContainsVirtualDesktop )
    v7 = CVirtualDesktopCollection::ContainsVirtualDesktop(v5, a2);
  else
    v7 = ((__int64 (__fastcall *)(CVirtualDesktopCollection *, struct IVirtualDesktop *))v6)(v5, a2);
  if ( !v7 )
  {
    v4 = -2147024809;
    v33 = 223LL;
    goto LABEL_37;
  }
  if ( !*((_QWORD *)this + 7) )
  {
    v4 = -2147417848;
    v33 = 224LL;
    goto LABEL_37;
  }
  v8 = (struct IApplicationView **)((char *)this + 104);
  if ( !(unsigned int)SHIsSameObject_2(a2, *((_QWORD *)this + 13)) )
  {
    v40 = 0LL;
    v9 = (CApplicationViewManager *)*((_QWORD *)this + 7);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v40);
    v10 = *(__int64 (__fastcall **)(CApplicationViewManager *__hidden, struct IObjectArray **))(*(_QWORD *)v9 + 24LL);
    if ( v10 == CApplicationViewManager::GetViews )
      Views = CApplicationViewManager::GetViews(v9, &v40);
    else
      Views = v10(v9, &v40);
    v12 = Views;
    if ( Views < 0 )
    {
      v34 = (unsigned int)Views;
      v35 = 228LL;
    }
    else
    {
      v13 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD *))v40->lpVtbl->GetCount)(v40, v41);
      v12 = v13;
      if ( v13 >= 0 )
      {
        v14 = 0;
        if ( !LODWORD(v41[0]) )
        {
LABEL_17:
          v19 = *v8;
          v39 = *v8;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v39);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((char *)this + 104, a2);
          v20 = (CVirtualDesktopForegroundPolicy *)*((_QWORD *)this + 10);
          v21 = *(__int64 (__fastcall **)(CVirtualDesktopForegroundPolicy *__hidden, struct IVirtualDesktop *))(*(_QWORD *)v20 + 24LL);
          v22 = *v8;
          if ( v21 == CVirtualDesktopForegroundPolicy::DesktopChanged )
            v23 = CVirtualDesktopForegroundPolicy::DesktopChanged(v20, v22);
          else
            v23 = v21(v20, v22);
          if ( v23 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xF3,
              (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (const char *)(unsigned int)v23,
              v38);
          v24 = (VirtualDesktopPersistence *)*((_QWORD *)this + 11);
          v25 = *(int (**)(VirtualDesktopPersistence *__hidden, struct IVirtualDesktop *))(*(_QWORD *)v24 + 32LL);
          v26 = *v8;
          if ( v25 == VirtualDesktopPersistence::CurrentVirtualDesktopChanged )
            v27 = VirtualDesktopPersistence::CurrentVirtualDesktopChanged(v24, v26);
          else
            v27 = ((__int64 (__fastcall *)(VirtualDesktopPersistence *, struct IVirtualDesktop *))v25)(v24, v26);
          if ( v27 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xF4,
              (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (const char *)(unsigned int)v27,
              v38);
          v28 = *((_QWORD *)this + 9);
          v29 = *(__int64 (__fastcall **)(__int64, struct IVirtualDesktop *, struct IApplicationView *))(*(_QWORD *)v28 + 64LL);
          v30 = *v8;
          if ( (char *)v29 == (char *)VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::CurrentVirtualDesktopChanged )
            v31 = VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::CurrentVirtualDesktopChanged(
                    v28,
                    v19,
                    v30);
          else
            v31 = v29(v28, v19, v30);
          if ( v31 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xF5,
              (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (const char *)(unsigned int)v31,
              v38);
          VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::Stop(
            (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity *)v42,
            v19,
            *v8);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v39);
          goto LABEL_30;
        }
        while ( 1 )
        {
          v39 = 0LL;
          v15 = (CEnumerableObjectCollection *)v40;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v39);
          v16 = *(int (**)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v15 + 32LL);
          v17 = v16 == CEnumerableObjectCollection::GetAt
              ? CEnumerableObjectCollection::GetAt(v15, v14, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v39)
              : ((__int64 (__fastcall *)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IApplicationView **))v16)(
                  v15,
                  v14,
                  &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                  &v39);
          v12 = v17;
          if ( v17 < 0 )
            break;
          updated = CVirtualDesktopManager::_UpdateViewVisibility(this, v39, a2);
          v12 = updated;
          if ( updated < 0 )
          {
            v36 = (unsigned int)updated;
            v37 = 236LL;
            goto LABEL_45;
          }
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v39);
          if ( ++v14 >= LODWORD(v41[0]) )
            goto LABEL_17;
        }
        v36 = (unsigned int)v17;
        v37 = 235LL;
LABEL_45:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v37,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (const char *)v36,
          v38);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v39);
LABEL_46:
        v4 = v12;
LABEL_30:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v40);
        goto LABEL_31;
      }
      v34 = (unsigned int)v13;
      v35 = 231LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v34,
      v38);
    goto LABEL_46;
  }
LABEL_31:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::~VirtualDesktopSwitchedActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity *)v42);
  return v4;
}
