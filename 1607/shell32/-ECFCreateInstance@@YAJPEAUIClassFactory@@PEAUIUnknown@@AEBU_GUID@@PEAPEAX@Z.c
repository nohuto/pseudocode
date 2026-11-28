/*
 * XREFs of ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED840
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800C244C (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000BDD0 (-v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     CHomeOperationSink_CreateInstance @ 0x1800ACFA0 (CHomeOperationSink_CreateInstance.c)
 *     CRecycleBinManager_CreateInstance @ 0x1800ADF90 (CRecycleBinManager_CreateInstance.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800C5510 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ @ 0x1800EEFE0 (-_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ.c)
 *     CControlPanelCategory_CreateInstance @ 0x1800FE4C0 (CControlPanelCategory_CreateInstance.c)
 *     CShellFolderSet_CreateInstance @ 0x180101420 (CShellFolderSet_CreateInstance.c)
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1801020B0 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 *     CSidResolver_CreateInstance @ 0x180106E00 (CSidResolver_CreateInstance.c)
 *     ??0CNetFolder@@QEAA@HI@Z @ 0x18016C764 (--0CNetFolder@@QEAA@HI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1CAppResolver@@AEAA@XZ @ 0x180259C58 (--1CAppResolver@@AEAA@XZ.c)
 */

__int64 __fastcall ECFCreateInstance(struct IClassFactory *a1, struct IUnknown *a2, const struct _GUID *a3, void **a4)
{
  void *v5; // rbx
  __int64 (__fastcall *lpVtbl)(__int64, const IID *, void **); // rax
  _DWORD *v8; // rax
  _DWORD *v9; // rsi
  HRESULT FreeThreadedMarshaler; // edi
  HANDLE ProcessHeap; // rax
  char *v12; // rax
  void *v13; // rsi
  HANDLE v15; // rax
  CNetFolder *v16; // rax
  CNetFolder *v17; // rax
  CNetFolder *v18; // rsi
  unsigned int v19; // eax
  int v20; // ecx
  volatile signed __int32 *v21; // rcx
  int (*v22)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **); // rax
  __int64 v23; // rax
  volatile signed __int32 *v24; // rbp
  __int64 (__fastcall ***v25)(_QWORD, const struct _GUID *, void **); // r12
  HRESULT Interface; // eax
  CAggregatedUnknown::CUnkInner *v27; // rcx
  void (*v28)(void); // rax
  __int64 (__fastcall **v29)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall ***v30)(_QWORD, const struct _GUID *, void **); // r12
  __int64 (__fastcall **v31)(_QWORD, GUID *, __int64 *); // rax
  void **v32; // r8
  const struct _GUID *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rax
  void *v36; // rbx
  _RTL_CRITICAL_SECTION *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // [rsp+20h] [rbp-58h] BYREF
  __int64 v40; // [rsp+28h] [rbp-50h] BYREF
  void *lpMem; // [rsp+30h] [rbp-48h]

  v5 = 0LL;
  *a4 = 0LL;
  if ( !a2 )
    goto LABEL_2;
  v34 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v34 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v34 && ((__int64)a1[1].lpVtbl & 2) != 0 )
  {
LABEL_2:
    lpVtbl = (__int64 (__fastcall *)(__int64, const IID *, void **))a1[3].lpVtbl;
    if ( lpVtbl == CWindowPropStore_CreateInstance )
    {
      *a4 = 0LL;
      FreeThreadedMarshaler = -2147024882;
      lpMem = 0LL;
      ProcessHeap = GetProcessHeap();
      v12 = (char *)HeapAlloc(ProcessHeap, 8u, 0x68uLL);
      v13 = v12;
      if ( v12 )
      {
        *(_QWORD *)v12 = &CWindowPropStore::`vftable'{for `IPropertyStore'};
        *((_QWORD *)v12 + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
        *((_DWORD *)v12 + 4) = 1;
        *((_QWORD *)v12 + 5) = 0LL;
        *((_QWORD *)v12 + 6) = 0LL;
        v12[96] = 1;
        InitializeCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
        FreeThreadedMarshaler = 0;
        v5 = v13;
        lpMem = v13;
      }
      if ( v5 )
      {
        FreeThreadedMarshaler = QISearch(v5, &stru_1805A0DA8, a3, a4);
        if ( FreeThreadedMarshaler < 0 )
        {
          v35 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a3->Data1;
          if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a3->Data1 )
            v35 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a3->Data4;
          if ( !v35 )
          {
            if ( *((_QWORD *)v5 + 5)
              || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v5 + 1, (LPUNKNOWN *)v5 + 5),
                  FreeThreadedMarshaler >= 0) )
            {
              FreeThreadedMarshaler = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v5 + 5))(
                                        *((_QWORD *)v5 + 5),
                                        a3,
                                        a4);
            }
          }
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 4, 0xFFFFFFFF) == 1 )
        {
          v36 = lpMem;
          v37 = (_RTL_CRITICAL_SECTION *)((char *)lpMem + 56);
          *(_QWORD *)lpMem = &CWindowPropStore::`vftable'{for `IPropertyStore'};
          *((_QWORD *)v36 + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
          DeleteCriticalSection(v37);
          CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)v36 + 6);
          ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)v36 + 5);
          CZeroInitNew::operator delete(v36);
        }
      }
      return (unsigned int)FreeThreadedMarshaler;
    }
    if ( (char *)lpVtbl == (char *)&CStartMenuCacheAndAppResolver_CreateInstance )
    {
      *a4 = 0LL;
      v8 = operator new(0x70uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v9 = v8;
      if ( v8 )
      {
        v8[20] = 1;
        *(_QWORD *)v8 = &CAppResolver::`vftable'{for `IStartMenuItemsCache'};
        *((_QWORD *)v8 + 1) = &CAppResolver::`vftable'{for `IApplicationResolver2'};
        *((_QWORD *)v8 + 2) = &CAppResolver::`vftable'{for `IDesktopTileActivator'};
        *((_QWORD *)v8 + 3) = &CAppResolver::`vftable'{for `IStartMenuAppItems2'};
        *((_QWORD *)v8 + 4) = &CAppResolver::`vftable'{for `IAppResolverSQM'};
        *((_QWORD *)v8 + 5) = &CAppResolver::`vftable'{for `IAppResolverPinToStart'};
        *((_QWORD *)v8 + 6) = &CAppResolver::`vftable'{for `ILauncherAppList'};
        *((_QWORD *)v8 + 7) = &CAppResolver::`vftable'{for `IWin32TileDataLayerTranslatorProvider'};
        *((_QWORD *)v8 + 8) = &CAppResolver::`vftable'{for `IStartMenuRankManager'};
        *((_QWORD *)v8 + 9) = &CAppResolver::`vftable'{for `IAppResolverCacheAccessor'};
        *((_QWORD *)v8 + 12) = 0LL;
        *((_QWORD *)v8 + 11) = 0LL;
        *((_QWORD *)v8 + 13) = 0LL;
        FreeThreadedMarshaler = CAppResolver::_GetAppResolverCacheObject((CAppResolver *)v8);
        if ( FreeThreadedMarshaler >= 0 )
        {
          FreeThreadedMarshaler = QISearch(v9, &stru_1805A0E40, a3, a4);
          if ( FreeThreadedMarshaler < 0 )
          {
            v38 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a3->Data1;
            if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a3->Data1 )
              v38 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a3->Data4;
            if ( !v38 )
            {
              if ( *((_QWORD *)v9 + 13)
                || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v9, (LPUNKNOWN *)v9 + 13),
                    FreeThreadedMarshaler >= 0) )
              {
                FreeThreadedMarshaler = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v9 + 13))(
                                          *((_QWORD *)v9 + 13),
                                          a3,
                                          a4);
              }
            }
          }
        }
        if ( _InterlockedExchangeAdd(v9 + 20, 0xFFFFFFFF) == 1 )
        {
          CAppResolver::~CAppResolver((CAppResolver *)v9);
          CZeroInitNew::operator delete(v9);
        }
        return (unsigned int)FreeThreadedMarshaler;
      }
      return (unsigned int)-2147024882;
    }
    if ( (char *)lpVtbl != (char *)&CNetwork_CreateInstance )
    {
      if ( (char *)lpVtbl == (char *)CSidResolver_CreateInstance )
      {
        return (unsigned int)CSidResolver_CreateInstance(a2, a3, a4);
      }
      else if ( lpVtbl == CRecycleBinManager_CreateInstance )
      {
        return (unsigned int)CRecycleBinManager_CreateInstance((__int64)a2, a3, a4);
      }
      else if ( (char *)lpVtbl == (char *)CControlPanelCategory_CreateInstance )
      {
        return (unsigned int)CControlPanelCategory_CreateInstance(a2, a3, a4);
      }
      else if ( (char *)lpVtbl == (char *)CShellFolderSet_CreateInstance )
      {
        return (unsigned int)CShellFolderSet_CreateInstance(a2, a3, a4);
      }
      else if ( lpVtbl == CHomeOperationSink_CreateInstance )
      {
        return (unsigned int)CHomeOperationSink_CreateInstance((__int64)a2, a3, a4);
      }
      else
      {
        return (unsigned int)lpVtbl((__int64)a2, a3, a4);
      }
    }
    *a4 = 0LL;
    v15 = GetProcessHeap();
    v16 = (CNetFolder *)HeapAlloc(v15, 8u, 0xE8uLL);
    if ( !v16 )
      return (unsigned int)-2147024882;
    v17 = CNetFolder::CNetFolder(v16, 0, 0);
    if ( (v18 = v17) == 0LL )
      return (unsigned int)-2147024882;
    v19 = *((_DWORD *)v17 + 46);
    if ( v19 > 7
      || (v20 = 133, !_bittest(&v20, v19))
      || (FreeThreadedMarshaler = CRegFolder_CreateInstance(
                                    (char *)v18 + 48,
                                    &GUID_00000000_0000_0000_c000_000000000046,
                                    (char *)v18 + 136),
          FreeThreadedMarshaler >= 0) )
    {
      v21 = (volatile signed __int32 *)*((_QWORD *)v18 + 3);
      v22 = **(int (***)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **))v21;
      if ( v22 != CAggregatedUnknown::CUnkInner::QueryInterface )
      {
        v32 = a4;
        v33 = a3;
        goto LABEL_81;
      }
      v23 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
        v23 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IUnknown.Data4;
      if ( v23 )
      {
        v24 = v21 - 2;
        v22 = *(int (**)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **))(*((_QWORD *)v21 - 1)
                                                                                                + 32LL);
        if ( (char *)v22 == (char *)CFSFolder::v_InternalQueryInterface )
        {
          Interface = QISearch((void *)v24, &stru_1805A3260, a3, a4);
LABEL_38:
          FreeThreadedMarshaler = Interface;
          goto LABEL_39;
        }
        if ( (char *)v22 == (char *)CNetFolder::v_InternalQueryInterface )
        {
          v25 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v24 + 17);
          if ( v25 )
          {
            v29 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*v25;
            v39 = 0LL;
            FreeThreadedMarshaler = (*v29)(v25, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v39);
            if ( FreeThreadedMarshaler >= 0 )
            {
              FreeThreadedMarshaler = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v39 + 32LL))(
                                        v39,
                                        a3,
                                        a4);
              if ( FreeThreadedMarshaler == -2147467262 )
              {
                FreeThreadedMarshaler = QISearch((void *)v24, &stru_1805A34F0, a3, a4);
                if ( FreeThreadedMarshaler == -2147467262 )
                  FreeThreadedMarshaler = (**v25)(v25, a3, a4);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
            goto LABEL_39;
          }
          Interface = QISearch((void *)v24, &stru_1805A34F0, a3, a4);
          goto LABEL_38;
        }
        if ( (char *)v22 == (char *)CControlPanelFolder::v_InternalQueryInterface )
        {
          v30 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v24 + 14);
          if ( v30 )
          {
            v31 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*v30;
            v40 = 0LL;
            FreeThreadedMarshaler = (*v31)(v30, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v40);
            if ( FreeThreadedMarshaler >= 0 )
            {
              FreeThreadedMarshaler = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v40 + 32LL))(
                                        v40,
                                        a3,
                                        a4);
              if ( FreeThreadedMarshaler == -2147467262 )
              {
                FreeThreadedMarshaler = QISearch((void *)v24, &stru_1805A3600, a3, a4);
                if ( FreeThreadedMarshaler == -2147467262 )
                  FreeThreadedMarshaler = (**v30)(v30, a3, a4);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
            goto LABEL_39;
          }
          Interface = QISearch((void *)v24, &stru_1805A3600, a3, a4);
          goto LABEL_38;
        }
        v32 = a4;
        v33 = a3;
        v21 -= 2;
        if ( (char *)v22 == (char *)CAppSuggestedLocationsFolder::v_InternalQueryInterface )
        {
          Interface = CAppSuggestedLocationsFolder::v_InternalQueryInterface(
                        (CAppSuggestedLocationsFolder *)v24,
                        a3,
                        a4);
          goto LABEL_38;
        }
LABEL_81:
        Interface = ((__int64 (__fastcall *)(volatile signed __int32 *, const struct _GUID *, void **))v22)(
                      v21,
                      v33,
                      v32);
        goto LABEL_38;
      }
      *a4 = (void *)v21;
      _InterlockedIncrement(v21 + 2);
      FreeThreadedMarshaler = 0;
    }
LABEL_39:
    v27 = (CAggregatedUnknown::CUnkInner *)*((_QWORD *)v18 + 3);
    v28 = *(void (**)(void))(*(_QWORD *)v27 + 16LL);
    if ( (char *)v28 == (char *)CAggregatedUnknown::CUnkInner::Release )
      CAggregatedUnknown::CUnkInner::Release(v27);
    else
      v28();
    return (unsigned int)FreeThreadedMarshaler;
  }
  return 2147746064LL;
}
