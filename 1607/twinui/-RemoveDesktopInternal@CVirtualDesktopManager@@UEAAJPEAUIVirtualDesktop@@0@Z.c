/*
 * XREFs of ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18054E580
 * Callers:
 *     ?RemoveDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18054E410 (-RemoveDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180038F50 (-SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     SHIsSameObject_2 @ 0x18003955C (SHIsSameObject_2.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180147B70 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ??$ScopeExit@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@details@0@$$QEAV_lambda_3752109e28d6ea02fd1f915d996064c2_@@@Z @ 0x18018C874 (--$ScopeExit@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_37521.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x18054D3C0 (--$Start@$$V@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 *     ??1VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x18054D5E4 (--1VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     _lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_::operator() @ 0x18054D690 (_lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_--operator().c)
 *     ?Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0@Z @ 0x18054EE54 (-Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualD.c)
 *     ?_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z @ 0x18054FF6C (-_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopManager::RemoveDesktopInternal(
        struct IUnknown **this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  bool v8; // r14
  struct IUnknown *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // esi
  CEnumerableObjectCollection *v15; // rbx
  int updated; // eax
  struct IVirtualDesktop *v17; // r8
  __int64 v18; // rdx
  struct IVirtualDesktop *v20; // [rsp+30h] [rbp-D0h] BYREF
  struct IVirtualDesktop *v21; // [rsp+38h] [rbp-C8h] BYREF
  struct IApplicationView *v22; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-B8h] BYREF
  CEnumerableObjectCollection *v24; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+58h] [rbp-A8h] BYREF
  struct IVirtualDesktop **v26; // [rsp+68h] [rbp-98h]
  _QWORD *v27[3]; // [rsp+70h] [rbp-90h] BYREF
  char v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h]
  _BYTE v30[320]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v29 = -2LL;
  v21 = a2;
  v20 = a3;
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Start<>((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *)v30);
  v4 = CVirtualDesktopManager::_CheckDesktopRemovalPreconditions((CVirtualDesktopManager *)this, v21, v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !this[7] )
    {
      v5 = -2147417848;
      v6 = 2147549448LL;
      v7 = 367LL;
      goto LABEL_5;
    }
    v8 = (unsigned int)SHIsSameObject_2((struct IUnknown *)v21, this[13]) != 0;
    v24 = 0LL;
    v9 = this[7];
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, CEnumerableObjectCollection **))v9->__vftable[1].QueryInterface)(
            v9,
            &v24);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 372LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_37:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
      goto LABEL_38;
    }
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, struct IVirtualDesktop *, struct IVirtualDesktop *))this[9]->__vftable[1].AddRef)(
            this[9],
            v21,
            v20);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 374LL;
      goto LABEL_10;
    }
    *(_QWORD *)&v25 = this;
    *((_QWORD *)&v25 + 1) = &v21;
    v26 = &v20;
    wil::ScopeExit<_lambda_3752109e28d6ea02fd1f915d996064c2_>((__int64)v27, &v25);
    v12 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v23);
    v5 = v12;
    if ( v12 >= 0 )
    {
      v14 = 0;
      if ( v23 )
      {
        while ( 1 )
        {
          v22 = 0LL;
          v15 = v24;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
          updated = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v15 + 32LL))(
                      v15,
                      v14,
                      &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                      &v22);
          v5 = updated;
          if ( updated < 0 )
            break;
          if ( ((unsigned __int8 (__fastcall *)(struct IUnknown *, struct IApplicationView *, struct IVirtualDesktop *))this[8]->__vftable[1].AddRef)(
                 this[8],
                 v22,
                 v21) )
          {
            updated = ((__int64 (__fastcall *)(struct IUnknown *, struct IApplicationView *, struct IVirtualDesktop *))this[8]->__vftable[1].Release)(
                        this[8],
                        v22,
                        v20);
            v5 = updated;
            if ( updated < 0 )
            {
              v18 = 387LL;
              goto LABEL_25;
            }
            v17 = v20;
            if ( !v8 )
              v17 = (struct IVirtualDesktop *)this[13];
            updated = CVirtualDesktopManager::_UpdateViewVisibility(
                        (CVirtualDesktopManager *)this,
                        (RTL_SRWLOCK *)v22,
                        v17);
            v5 = updated;
            if ( updated < 0 )
            {
              v18 = 388LL;
              goto LABEL_25;
            }
          }
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
          if ( ++v14 >= v23 )
            goto LABEL_26;
        }
        v18 = 384LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (const char *)(unsigned int)updated);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
        goto LABEL_35;
      }
LABEL_26:
      if ( v8
        && (v12 = CVirtualDesktopManager::SwitchDesktopInternal((CVirtualDesktopManager *)this, v20), v5 = v12, v12 < 0) )
      {
        v13 = 394LL;
      }
      else
      {
        v12 = ((__int64 (__fastcall *)(struct IUnknown *, struct IVirtualDesktop *))this[6]->__vftable[2].Release)(
                this[6],
                v21);
        v5 = v12;
        if ( v12 >= 0 )
        {
          v28 = 0;
          v12 = ((__int64 (__fastcall *)(struct IUnknown *, struct IVirtualDesktop *, struct IVirtualDesktop *))this[9]->__vftable[2].QueryInterface)(
                  this[9],
                  v21,
                  v20);
          v5 = v12;
          if ( v12 >= 0 )
          {
            VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Stop(
              (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *)v30,
              v21,
              v20);
            v5 = 0;
LABEL_35:
            if ( v28 )
            {
              v28 = 0;
              lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_::operator()(v27);
            }
            goto LABEL_37;
          }
          v13 = 400LL;
        }
        else
        {
          v13 = 397LL;
        }
      }
    }
    else
    {
      v13 = 380LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_35;
  }
  v6 = (unsigned int)v4;
  v7 = 366LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)v6);
LABEL_38:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::~VirtualDesktopDestroyedActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *)v30);
  return v5;
}
