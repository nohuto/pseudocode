/*
 * XREFs of ?ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z @ 0x180526AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002EC10 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002EC90 (--1-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005C304 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsOperableWindow@TabletModePositionerHelpers@@YA_NPEAUHWND__@@@Z @ 0x18005C3A8 (-IsOperableWindow@TabletModePositionerHelpers@@YA_NPEAUHWND__@@@Z.c)
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x18006C5D8 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@PEAUIApplicationView@@AEAPEAUHWND__@@AEAI@ShowWindowAttempted@TabletModeTraceLogging@@SA?AV01@$$QEAPEAUIApplicationView@@AEAPEAUHWND__@@AEAI@Z @ 0x1805255F4 (--$Start@PEAUIApplicationView@@AEAPEAUHWND__@@AEAI@ShowWindowAttempted@TabletModeTraceLogging@@S.c)
 *     ?AllowShowWindowNoOpOverride@TabletModePositioner@@AEAA_NIPEAUIApplicationView@@@Z @ 0x1805259F8 (-AllowShowWindowNoOpOverride@TabletModePositioner@@AEAA_NIPEAUIApplicationView@@@Z.c)
 *     ?CloakWindow@TabletModePositioner@@AEAAJPEAUHWND__@@@Z @ 0x180525CB0 (-CloakWindow@TabletModePositioner@@AEAAJPEAUHWND__@@@Z.c)
 *     ?Stop@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXK@Z @ 0x1805270F4 (-Stop@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXK@Z.c)
 */

void __fastcall TabletModePositioner::ShowWindowAttempted(
        TabletModePositioner *this,
        HWND a2,
        int a3,
        unsigned int *a4)
{
  bool v4; // zf
  unsigned int v8; // edi
  __int64 v9; // rbx
  char v10; // r13
  HWND Window; // r12
  __int64 v12; // rbx
  TabletModePositionerHelpers *v13; // rdx
  __int64 v14; // rdx
  TabletModePositioner *v15; // rcx
  HWND v16; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  HWND v19; // [rsp+38h] [rbp-C8h] BYREF
  struct IApplicationView *v20; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v21[40]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = *((_DWORD *)this + 14) == 2;
  v19 = a2;
  LODWORD(v17) = a3;
  if ( !v4 )
  {
    v8 = 0;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(&v18);
    (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 21))(
      *((_QWORD *)this + 21),
      &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
      &v18);
    v9 = v18;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v16);
    (*(void (__fastcall **)(__int64, HWND, HWND *))(*(_QWORD *)v9 + 48LL))(v9, a2, &v16);
    v20 = (struct IApplicationView *)v16;
    TabletModeTraceLogging::ShowWindowAttempted::Start<IApplicationView *,HWND__ * &,unsigned int &>(
      (TabletModeTraceLogging::ShowWindowAttempted *)v21,
      &v20,
      &v19,
      (unsigned int *)&v17);
    if ( !v16 )
    {
      if ( TabletModePositionerHelpers::IsOperableWindow((TabletModePositionerHelpers *)a2, 0LL) )
      {
        v10 = 1;
        if ( (GetWindowLongPtrW(a2, -20) & 0x40000) != 0 )
        {
          Window = GetWindow(a2, 4u);
          if ( Window )
          {
            v10 = 0;
            while ( 1 )
            {
              v12 = *((_QWORD *)this + 20);
              v17 = 0LL;
              Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
              if ( (*(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, Window, &v17) >= 0 )
              {
                if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 168LL))(
                       *((_QWORD *)this + 9),
                       v17) )
                {
                  break;
                }
              }
              Window = GetWindow(Window, 4u);
              Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
              if ( !Window )
                goto LABEL_10;
            }
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
            goto LABEL_13;
          }
        }
LABEL_10:
        TabletModePositioner::CloakWindow((TabletModePositioner *)((char *)this - 120), a2);
        if ( v10 )
        {
LABEL_11:
          *a4 = 2;
LABEL_14:
          TabletModeTraceLogging::ShowWindowAttempted::Stop((TabletModeTraceLogging::ShowWindowAttempted *)v21, *a4);
          v21[0] = &TabletModeTraceLogging::ShowWindowAttempted::`vftable';
          wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)v21);
          wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v21);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v16);
          Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(&v18);
          return;
        }
        goto LABEL_13;
      }
      if ( !v16 )
        goto LABEL_14;
    }
    if ( (unsigned __int8)TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 120))
      && TabletModePositionerHelpers::IsOperableView(v13, v13) )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 9) + 168LL))(*((_QWORD *)this + 9), v16) )
        goto LABEL_11;
      LOBYTE(v8) = TabletModePositioner::AllowShowWindowNoOpOverride(
                     v15,
                     v14,
                     (int (__fastcall ***)(struct IApplicationView *, GUID *, TabletModePositioner **))v16);
    }
LABEL_13:
    *a4 = v8;
    goto LABEL_14;
  }
}
