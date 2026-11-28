/*
 * XREFs of ?GetTopOperableView@TabletModePositioner@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@@Z @ 0x180059414
 * Callers:
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x180059B6C (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005C304 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012EDBC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::GetTopOperableView(
        TabletModePositioner *this,
        struct IObjectArray *a2,
        struct IApplicationView **a3)
{
  __int64 v4; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  struct IApplicationView *v8; // rbx
  struct IApplicationView *v9; // rdx
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-60h] BYREF
  TabletModePositionerHelpers *v14; // [rsp+28h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-48h] BYREF
  int v17; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v18[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h]
  int v20; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v21[8]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v24; // [rsp+A0h] [rbp+20h] BYREF
  int v25; // [rsp+B0h] [rbp+30h] BYREF
  int v26; // [rsp+B8h] [rbp+38h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 40);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v15);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v16, (__int64)a2);
    ObjectArrayAdapter<IApplicationView>::begin(v16, &v17);
    ObjectArrayAdapter<IApplicationView>::end(v16, &v20);
    while ( 1 )
    {
      if ( v17 == v20 && v19 == v22 )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v21);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v18);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v16);
        v7 = -2147023728;
        goto LABEL_14;
      }
      ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*(&v17, &v14);
      v8 = v14;
      if ( TabletModePositionerHelpers::IsOperableView(v14, v9) )
      {
        v10 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)v8 + 64LL))(v8, &v24);
        if ( v10 < 0 )
        {
          v12 = 1870LL;
LABEL_19:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v12,
            (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v10,
            v13);
          goto LABEL_15;
        }
        if ( !v24 )
          goto LABEL_15;
        v10 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, int *))(*(_QWORD *)v15 + 24LL))(
                v15,
                v8,
                &v25);
        if ( v10 < 0 )
        {
          v12 = 1872LL;
          goto LABEL_19;
        }
        if ( v25 )
        {
          v13 = 0LL;
          Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v13);
          if ( (*(int (__fastcall **)(struct IApplicationView *, GUID *, __int64 *))(*(_QWORD *)v8 + 80LL))(
                 v8,
                 &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
                 &v13) >= 0
            && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 32LL))(v13, &v26) >= 0
            && v26 != 1 )
          {
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v14);
            *a3 = v8;
            Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v13);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v21);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v18);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v16);
            v7 = 0;
            goto LABEL_14;
          }
          Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v13);
        }
      }
LABEL_15:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
      ++v17;
      ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v17);
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x746,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)v6,
    v13);
LABEL_14:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v15);
  return v7;
}
