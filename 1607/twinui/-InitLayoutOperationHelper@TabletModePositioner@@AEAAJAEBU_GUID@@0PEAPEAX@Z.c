/*
 * XREFs of ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800587C8
 * Callers:
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N@Z @ 0x18005868C (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x180059B6C (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x180059EA0 (-OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z.c)
 *     ?InitLayoutOperation@TabletModePositioner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005A1D0 (-InitLayoutOperation@TabletModePositioner@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180525A9C (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 *     ?ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180525BF0 (-ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180525F30 (-EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z @ 0x180526670 (-ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x180527864 (-SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFla.c)
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x18052792C (-SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetOldAppLayout@BackOperation@@UEAAXPEAUIAppLayout@@@Z @ 0x180021110 (-SetOldAppLayout@BackOperation@@UEAAXPEAUIAppLayout@@@Z.c)
 *     ?AppSwitchOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18002180C (-AppSwitchOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TabletModePositionerOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180022024 (-TabletModePositionerOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C5E0 (-Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?WindowArrangementOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18052C560 (-WindowArrangementOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AppResizeOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18052C7F0 (-AppResizeOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BackOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18052D1C8 (-BackOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PPILayoutOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18052E544 (-PPILayoutOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TabletModePositioner::InitLayoutOperationHelper(
        IUnknown *punkSite,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rax
  const struct _GUID *v9; // rcx
  int Instance; // eax
  unsigned int v11; // ebx
  IUnknown_vtbl *v12; // rbx
  __int64 (__fastcall *v13)(CAppLayout *__hidden, const struct _GUID *, void **); // rax
  int v14; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  int v16; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  const struct _GUID *v22; // rcx
  int v23; // eax
  const struct _GUID *v24; // rcx
  int v25; // eax
  const struct _GUID *v26; // rcx
  int v27; // eax
  const struct _GUID *v28; // rcx
  int v29; // eax
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rax
  const struct _GUID *v33; // rcx
  int v34; // eax
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  struct IAppLayout *v37[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  IUnknown *punk; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)&a2->Data1;
  punk = 0LL;
  v8 = v5 - *(_QWORD *)&CLSID_AppSwitchOperation.Data1;
  if ( !v8 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_AppSwitchOperation.Data4;
  if ( !v8 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    Instance = AppSwitchOperation_CreateInstance(v9, (void **)&punk);
    v11 = Instance;
    if ( Instance >= 0 )
      goto LABEL_5;
    v30 = (unsigned int)Instance;
    v31 = 1990LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)v30,
      (int)v37[0]);
    goto LABEL_13;
  }
  v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_WindowArrangementOperation.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_WindowArrangementOperation.Data1 )
    v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_WindowArrangementOperation.Data4;
  if ( v18 )
  {
    v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_AppResizeOperation.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_AppResizeOperation.Data1 )
      v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_AppResizeOperation.Data4;
    if ( v19 )
    {
      v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_BackOperation.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_BackOperation.Data1 )
        v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_BackOperation.Data4;
      if ( v20 )
      {
        v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_TabletModePositionerOperation.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_TabletModePositionerOperation.Data1 )
          v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_TabletModePositionerOperation.Data4;
        if ( v21 )
        {
          v32 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_PPILayoutOperation.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_PPILayoutOperation.Data1 )
            v32 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_PPILayoutOperation.Data4;
          if ( v32 )
          {
            v11 = -2147024809;
            v31 = 2015LL;
            v30 = 2147942487LL;
            goto LABEL_46;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          v34 = PPILayoutOperation_CreateInstance(v33, (void **)&punk);
          v11 = v34;
          if ( v34 < 0 )
          {
            v30 = (unsigned int)v34;
            v31 = 2010LL;
            goto LABEL_46;
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          v23 = TabletModePositionerOperation_CreateInstance(v22, (void **)&punk);
          v11 = v23;
          if ( v23 < 0 )
          {
            v30 = (unsigned int)v23;
            v31 = 2006LL;
            goto LABEL_46;
          }
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v29 = BackOperation_CreateInstance(v28, (void **)&punk);
        v11 = v29;
        if ( v29 < 0 )
        {
          v30 = (unsigned int)v29;
          v31 = 2002LL;
          goto LABEL_46;
        }
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v27 = AppResizeOperation_CreateInstance(v26, (void **)&punk);
      v11 = v27;
      if ( v27 < 0 )
      {
        v30 = (unsigned int)v27;
        v31 = 1998LL;
        goto LABEL_46;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v25 = WindowArrangementOperation_CreateInstance(v24, (void **)&punk);
    v11 = v25;
    if ( v25 < 0 )
    {
      v30 = (unsigned int)v25;
      v31 = 1994LL;
      goto LABEL_46;
    }
  }
LABEL_5:
  v37[0] = 0LL;
  v12 = punkSite[24].__vftable;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v37);
  v13 = (__int64 (__fastcall *)(CAppLayout *__hidden, const struct _GUID *, void **))*((_QWORD *)v12->QueryInterface + 22);
  if ( v13 == CAppLayout::Clone )
    v14 = CAppLayout::Clone((CAppLayout *)v12, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)v37);
  else
    v14 = v13((CAppLayout *)v12, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)v37);
  v11 = v14;
  if ( v14 < 0 )
  {
    v35 = (unsigned int)v14;
    v36 = 2020LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)v35,
      (int)v37[0]);
    goto LABEL_12;
  }
  QueryInterface = punk->__vftable[1].QueryInterface;
  if ( (char *)QueryInterface == (char *)BackOperation::SetOldAppLayout )
    BackOperation::SetOldAppLayout((BackOperation *)punk, v37[0]);
  else
    ((void (__fastcall *)(IUnknown *, struct IAppLayout *))QueryInterface)(punk, v37[0]);
  IUnknown_SetSite(punk, punkSite);
  v16 = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))punk->QueryInterface)(punk, a3, a4);
  v11 = v16;
  if ( v16 < 0 )
  {
    v35 = (unsigned int)v16;
    v36 = 2029LL;
    goto LABEL_44;
  }
  v11 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v37);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v11;
}
