/*
 * XREFs of ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x18053303C
 * Callers:
 *     ?MovePlacement@WindowArrangementView@@UEAAXW4PlaceModeKey@@@Z @ 0x180531030 (-MovePlacement@WindowArrangementView@@UEAAXW4PlaceModeKey@@@Z.c)
 *     ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z @ 0x1805337C0 (-UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180057D50 (-InternalRelease@-$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ??$As@UIObjectArray@@@?$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x18052E838 (--$As@UIObjectArray@@@-$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr.c)
 *     ?DropLocationToArrangementAction@WindowArrangementView@@AEAA?AW4ArrangementAction@@W4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18052FD6C (-DropLocationToArrangementAction@WindowArrangementView@@AEAA-AW4ArrangementAction@@W4DropLocatio.c)
 *     ?QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrangementViewDragData@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1805318B0 (-QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrange.c)
 *     ?UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z @ 0x1805336BC (-UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18055BB14 (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::UpdateDropFeedback(__int64 a1, int a2, int a3)
{
  unsigned __int64 v4; // r15
  unsigned int v6; // r14d
  const struct _GUID *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 *v10; // rsi
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // esi
  CEnumerableObjectCollection *v20; // rbx
  __int64 v21; // rbx
  void *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r8
  int v26; // ebx
  int v27; // eax
  __int64 v28; // rbx
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned int v36; // eax
  void *v38; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v43; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v44; // [rsp+60h] [rbp-A0h] BYREF
  CEnumerableObjectCollection *v45; // [rsp+68h] [rbp-98h] BYREF
  __int64 v46[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v47[16]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v48; // [rsp+90h] [rbp-70h]
  _BYTE v49[40]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-38h]
  _QWORD v52[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v53; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v54[16]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v4 = a2;
  v38 = 0LL;
  v6 = 16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  v8 = CDropFeedbackList_CreateInstance(v7, &v38);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D9,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_60;
  }
  if ( (_DWORD)v4 != 5 )
  {
    v39 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
    v14 = WindowArrangementView::QueryArrangeView(a1, *(_QWORD *)(a1 + 80), v4, &v39);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4EC,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v14);
LABEL_21:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
      goto LABEL_60;
    }
    v15 = v39;
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, &v40);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4EF,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v16);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      goto LABEL_21;
    }
    v45 = 0LL;
    v17 = Microsoft::WRL::ComPtr<IAppLayoutOperation>::As<IObjectArray>(&v39, &v45);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 1266LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v45);
      goto LABEL_20;
    }
    v17 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v45 + 24LL))(v45, &v44);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 1269LL;
      goto LABEL_19;
    }
    v19 = 0;
    if ( !v44 )
    {
LABEL_49:
      v10 = (__int64 *)(a1 + 112);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 112));
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v40);
      *(_QWORD *)(a1 + 112) = v40;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v45);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
      goto LABEL_50;
    }
    while ( 1 )
    {
      v41 = 0LL;
      v20 = v45;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v41);
      if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v20 + 32LL))(
             v20,
             v19,
             &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e,
             &v41) >= 0 )
        break;
LABEL_48:
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v41);
      if ( ++v19 >= v44 )
        goto LABEL_49;
    }
    v43 = 0LL;
    v21 = v41;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v43);
    if ( (*(int (__fastcall **)(__int64, GUID *, struct IUnknown **))(*(_QWORD *)v21 + 32LL))(
           v21,
           &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
           &v43) >= 0 )
    {
      v52[0] = 0LL;
      v52[1] = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v41 + 72LL))(v41, 0LL, v52);
      if ( !(unsigned int)SHIsSameObject_14(v43, *(struct IUnknown **)(a1 + 80)) )
      {
        v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 80LL))(v41);
        v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 88LL))(v41);
        if ( v26 )
        {
          if ( !v27 )
          {
            v50 = 0LL;
            v51 = 0LL;
            v46[0] = 0LL;
            v28 = v40;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v46);
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v28 + 136LL))(
                   v28,
                   *(_QWORD *)(a1 + 80),
                   v46,
                   0LL) < 0 )
              (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v41 + 56LL))(v41, 0LL, &v50);
            else
              (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v46[0] + 48LL))(v46[0], 0LL, &v50);
            (*(void (__fastcall **)(void *, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v38 + 80LL))(
              v38,
              (unsigned int)v43,
              &v50,
              v6 | 2);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v46);
            goto LABEL_47;
          }
        }
        else if ( !v27 )
        {
          goto LABEL_47;
        }
        v22 = v38;
        v25 = 0LL;
        v23 = (unsigned int)v43;
        v24 = *(_QWORD *)v38;
        goto LABEL_46;
      }
      if ( *(_DWORD *)(a1 + 144) == 1 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v40 + 48LL))(v40)
          || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v40 + 40LL))(v40) )
        {
          v6 |= 0x200u;
        }
        if ( v4 <= 1 && !*(_BYTE *)(a1 + 288) )
        {
          v53 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 72) + 120LL))(
                             *(_QWORD *)(a1 + 72),
                             v54);
          (*(void (__fastcall **)(void *, __int64, __int64, __int128 *))(*(_QWORD *)v38 + 72LL))(v38, 101LL, 3LL, &v53);
        }
        v22 = v38;
        v23 = 101LL;
        v24 = *(_QWORD *)v38;
        if ( v4 == 6 )
        {
          (*(void (__fastcall **)(void *, __int64, _QWORD))(v24 + 112))(v38, 101LL, v6);
          goto LABEL_47;
        }
        if ( a3 == 6 )
        {
          (*(void (__fastcall **)(void *, __int64, _QWORD *, _QWORD))(v24 + 120))(v38, 101LL, v52, v6);
          goto LABEL_47;
        }
        v25 = 3LL;
LABEL_46:
        (*(void (__fastcall **)(void *, __int64, __int64, _QWORD *, unsigned int))(v24 + 88))(v22, v23, v25, v52, v6);
      }
    }
LABEL_47:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v43);
    goto LABEL_48;
  }
  v10 = (__int64 *)(a1 + 112);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)(a1 + 112), (__int64 *)(a1 + 104));
  v11 = *(_QWORD *)(a1 + 112);
  v39 = 0LL;
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v39);
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 112LL))(v11, &v39);
  v9 = v12;
  if ( v12 >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v39 + 24LL))(v39, 1LL, v47) >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(void *, _QWORD, _BYTE *, __int64))(*(_QWORD *)v38 + 80LL))(v38, v48, v49, 17LL);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 1254LL;
        goto LABEL_9;
      }
    }
    Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v39);
LABEL_50:
    v29 = *v10;
    v42 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v42);
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v29 + 152LL))(v29, &v42, 0LL);
    v30 = v42;
    if ( v42
      || (v31 = *v10,
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v42),
          (*(void (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v31 + 136LL))(
            v31,
            *(_QWORD *)(a1 + 80),
            &v42,
            0LL),
          (v30 = v42) != 0) )
    {
      v50 = 0LL;
      v51 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v30 + 48LL))(v30, 0LL, &v50);
      (*(void (__fastcall **)(void *, __int64, __int64, __int64 *, unsigned int))(*(_QWORD *)v38 + 88LL))(
        v38,
        100LL,
        1LL,
        &v50,
        v6);
    }
    LOBYTE(v32) = (_DWORD)v4 == 5;
    v33 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64), v32);
    v9 = v33;
    if ( v33 >= 0 )
    {
      v33 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD))(**(_QWORD **)(a1 + 64) + 32LL))(
              *(_QWORD *)(a1 + 64),
              v38,
              0LL);
      v9 = v33;
      if ( v33 >= 0 )
      {
        v36 = WindowArrangementView::DropLocationToArrangementAction(v35, v4);
        WindowArrangementView::UpdateUIADropEffect(a1, v36);
        v9 = 0;
        goto LABEL_59;
      }
      v34 = 1382LL;
    }
    else
    {
      v34 = 1381LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v33);
LABEL_59:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v42);
    goto LABEL_60;
  }
  v13 = 1250LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v39);
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  return v9;
}
