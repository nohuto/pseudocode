/*
 * XREFs of ?ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@UtagPOINT@@@Z @ 0x1805293E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY_EDGES@@@Z @ 0x1800402EC (-ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ @ 0x18052A2F4 (-UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ.c)
 *     ?AppResizeView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18053434C (-AppResizeView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TabletModeInputHandler_CreateInstance@@YAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180536330 (-TabletModeInputHandler_CreateInstance@@YAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletMod.c)
 */

__int64 __fastcall TabletModeViewManager::ShowAppResizeView(_QWORD *a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  bool v16; // zf
  __int64 v17; // rcx
  const struct _GUID *v18; // rcx
  int Instance; // eax
  unsigned int v20; // edi
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // eax
  IUnknown *v26; // rbx
  IUnknown *punk; // [rsp+30h] [rbp-39h] BYREF
  __int64 v28; // [rsp+38h] [rbp-31h] BYREF
  __int64 v29; // [rsp+40h] [rbp-29h] BYREF
  struct tagRECT v30; // [rsp+48h] [rbp-21h] BYREF
  __int64 v31; // [rsp+58h] [rbp-11h] BYREF
  struct tagRECT v32; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v33[40]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v31 = a4;
  if ( a2 )
  {
    v7 = a1[4];
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &v28);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = (unsigned int)v8;
      v11 = 277LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)v10);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      return v9;
    }
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v28 + 48LL))(v28) )
    {
      v9 = -2147019873;
      v11 = 278LL;
      v10 = 2147947423LL;
      goto LABEL_6;
    }
    v29 = 0LL;
    v12 = v28;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v12 + 136LL))(v12, a2, &v29, 0LL);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 282LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)v14);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
      goto LABEL_21;
    }
    (*(void (__fastcall **)(__int64, _QWORD, struct tagRECT *))(*(_QWORD *)v29 + 48LL))(v29, 0LL, &v32);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v28 + 24LL))(v28, v33);
    ImmersiveApplicationLayout::ComputeAdjacentDisplayEdges((ImmersiveApplicationLayout *)v33, &v32, &v32, &v30);
    if ( a3 == 4 )
    {
      v16 = (v30.left & 1) == 0;
    }
    else
    {
      if ( a3 != 3 )
        goto LABEL_19;
      v16 = (v30.left & 2) == 0;
    }
    if ( !v16 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      goto LABEL_15;
    }
LABEL_19:
    v9 = -2147418113;
    v15 = 297LL;
    v14 = 2147549183LL;
    goto LABEL_20;
  }
LABEL_15:
  v17 = a1[7];
  if ( v17 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 0LL);
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  Instance = AppResizeView_CreateInstance(v18, (void **)&punk);
  v20 = Instance;
  if ( Instance >= 0 )
  {
    *(_QWORD *)&v30.right = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30.right);
    v22 = ((__int64 (__fastcall *)(IUnknown *, GUID *, LONG *))punk->QueryInterface)(
            punk,
            &GUID_bf49be29_71c8_427e_a671_fec22c61e5f1,
            &v30.right);
    v20 = v22;
    if ( v22 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 8);
      v22 = TabletModeInputHandler_CreateInstance(1LL, *(_QWORD *)&v30.right, v24, a1 + 8);
      v20 = v22;
      if ( v22 >= 0 )
      {
        IUnknown_SetSite(punk, (IUnknown *)a1 - 8);
        v25 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))punk->__vftable[1].QueryInterface)(punk, &v31);
        v20 = v25;
        if ( v25 >= 0 )
        {
          v26 = punk;
          if ( (IUnknown *)a1[7] != punk )
          {
            if ( punk )
              ((void (__fastcall *)(IUnknown *))punk->AddRef)(punk);
            v29 = a1[7];
            a1[7] = v26;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          }
          TabletModeViewManager::UpdateLayoutItemsSizeConstraints((TabletModeViewManager *)(a1 - 8));
          v20 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x144,
            (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
            (const char *)(unsigned int)v25);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[8] + 56LL))(a1[8]);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 8);
          IUnknown_SetSite(punk, 0LL);
        }
        goto LABEL_34;
      }
      v23 = 313LL;
    }
    else
    {
      v23 = 312LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      (const char *)(unsigned int)v22);
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30.right);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x136,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
    (const char *)(unsigned int)Instance);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v20;
}
