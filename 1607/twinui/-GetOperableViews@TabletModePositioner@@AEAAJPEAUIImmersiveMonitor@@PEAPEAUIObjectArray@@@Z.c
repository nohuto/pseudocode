/*
 * XREFs of ?GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180059218
 * Callers:
 *     ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x180059844 (-CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x180059B6C (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 * Callees:
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005C304 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180076920 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::GetOperableViews(
        TabletModePositioner *this,
        struct IImmersiveMonitor *a2,
        struct IObjectArray **a3)
{
  __int64 v3; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  const struct _GUID *v8; // rdx
  int v9; // ecx
  int Instance; // eax
  struct IUnknown *v11; // rbx
  struct IApplicationView *v12; // rdx
  __int64 (__fastcall *v13)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rax
  int v14; // eax
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-60h]
  struct IUnknown *v18; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v19[16]; // [rsp+38h] [rbp-48h] BYREF
  int v20; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v21[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h]
  int v23; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v24[8]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  CEnumerableObjectCollection *v27; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+38h] BYREF

  v3 = *((_QWORD *)this + 38);
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v3 + 56LL))(
         v3,
         1LL,
         a2,
         &v28);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E8,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v6,
      v17);
  }
  else
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v27);
    Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&v27);
    v7 = Instance;
    if ( Instance < 0 )
    {
      v16 = 1771LL;
    }
    else
    {
      ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v19, v28);
      ObjectArrayAdapter<IApplicationView>::begin(v19, &v20);
      ObjectArrayAdapter<IApplicationView>::end(v19, &v23);
      while ( v20 != v23 || v22 != v25 )
      {
        ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*(&v20, &v18);
        v11 = v18;
        if ( TabletModePositionerHelpers::IsOperableView((TabletModePositionerHelpers *)v18, v12) )
        {
          v13 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)v27 + 40LL);
          v14 = v13 == CEnumerableObjectCollection::AddObject
              ? CEnumerableObjectCollection::AddObject(v27, v11)
              : v13(v27, v11);
          v7 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x6F1,
              (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              (const char *)(unsigned int)v14,
              v17);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v24);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v21);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v19);
            goto LABEL_13;
          }
        }
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
        ++v20;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v20);
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v24);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v21);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v19);
      Instance = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectArray **))v27)(
                   v27,
                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   a3);
      v7 = Instance;
      if ( Instance >= 0 )
      {
        v7 = 0;
        goto LABEL_13;
      }
      v16 = 1780LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)Instance,
      v17);
LABEL_13:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v27);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
  return v7;
}
