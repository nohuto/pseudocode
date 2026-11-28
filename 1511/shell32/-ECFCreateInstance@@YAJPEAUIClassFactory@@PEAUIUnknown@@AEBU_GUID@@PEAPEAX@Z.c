/*
 * XREFs of ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FB490
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800F0928 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 * Callees:
 *     CHomeOperationSink_CreateInstance @ 0x1800220B0 (CHomeOperationSink_CreateInstance.c)
 *     CLayoutFolder_CreateInstance @ 0x180041F70 (CLayoutFolder_CreateInstance.c)
 *     CShellFileDefExt_CreateInstance @ 0x18007ECF0 (CShellFileDefExt_CreateInstance.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800B4D48 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     CTaskCondition_CreateInstance @ 0x1800C5660 (CTaskCondition_CreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ @ 0x1800F47D0 (-_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ.c)
 *     CControlPanelCategory_CreateInstance @ 0x180107720 (CControlPanelCategory_CreateInstance.c)
 *     ??_GCSidResolver@@AEAAPEAXI@Z @ 0x1801659C8 (--_GCSidResolver@@AEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppResolver@@AEAA@XZ @ 0x18021D60C (--1CAppResolver@@AEAA@XZ.c)
 */

__int64 __fastcall ECFCreateInstance(struct IClassFactory *a1, struct IUnknown *a2, struct _GUID *a3, void **a4)
{
  void *v4; // rbx
  struct IUnknownVtbl *lpVtbl; // rdi
  _DWORD *v8; // rax
  _DWORD *v9; // r14
  HRESULT FreeThreadedMarshaler; // esi
  HANDLE ProcessHeap; // rax
  char *v12; // rax
  char *v13; // rdi
  HANDLE v15; // rax
  volatile signed __int32 *v16; // rax
  volatile signed __int32 *v17; // r14
  unsigned int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  char *lpMem; // [rsp+28h] [rbp-50h]

  v4 = 0LL;
  *a4 = 0LL;
  if ( a2 )
  {
    v21 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
      v21 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IUnknown.Data4;
    if ( v21 || ((__int64)a1[1].lpVtbl & 2) == 0 )
      return 2147746064LL;
  }
  lpVtbl = a1[3].lpVtbl;
  if ( lpVtbl == (struct IUnknownVtbl *)CWindowPropStore_CreateInstance )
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
      v4 = v13;
      lpMem = v13;
    }
    if ( v4 )
    {
      FreeThreadedMarshaler = QISearch(v4, &stru_18060BFF0, a3, a4);
      if ( FreeThreadedMarshaler < 0 )
      {
        v19 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a3->Data1;
        if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a3->Data1 )
          v19 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a3->Data4;
        if ( !v19 )
        {
          if ( *((_QWORD *)v4 + 5)
            || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v4 + 1, (LPUNKNOWN *)v4 + 5),
                FreeThreadedMarshaler >= 0) )
          {
            FreeThreadedMarshaler = (***((__int64 (__fastcall ****)(_QWORD, struct _GUID *, void **))v4 + 5))(
                                      *((_QWORD *)v4 + 5),
                                      a3,
                                      a4);
          }
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 4, 0xFFFFFFFF) == 1 )
      {
        *(_QWORD *)lpMem = &CWindowPropStore::`vftable'{for `IPropertyStore'};
        *((_QWORD *)lpMem + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
        DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 56));
        CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)lpMem + 6);
        ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)lpMem + 5);
        CZeroInitNew::operator delete(lpMem);
      }
    }
  }
  else if ( lpVtbl == (struct IUnknownVtbl *)&CStartMenuCacheAndAppResolver_CreateInstance )
  {
    *a4 = 0LL;
    v8 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      v8[18] = 1;
      *(_QWORD *)v8 = &CAppResolver::`vftable'{for `IStartMenuItemsCache2'};
      *((_QWORD *)v8 + 1) = &CAppResolver::`vftable'{for `IApplicationResolver2'};
      *((_QWORD *)v8 + 2) = &CAppResolver::`vftable'{for `IDesktopTileActivator'};
      *((_QWORD *)v8 + 3) = &CAppResolver::`vftable'{for `IStartMenuAppItems2'};
      *((_QWORD *)v8 + 4) = &CAppResolver::`vftable'{for `IAppResolverSQM'};
      *((_QWORD *)v8 + 5) = &CAppResolver::`vftable'{for `IAppResolverPinToStart'};
      *((_QWORD *)v8 + 6) = &CAppResolver::`vftable'{for `ILauncherAppList'};
      *((_QWORD *)v8 + 7) = &CAppResolver::`vftable'{for `IWin32TileDataLayerTranslatorProvider'};
      *((_QWORD *)v8 + 8) = &CAppResolver::`vftable'{for `IStartMenuRankManager'};
      *((_QWORD *)v8 + 10) = 0LL;
      *((_QWORD *)v8 + 11) = 0LL;
      *((_QWORD *)v8 + 12) = 0LL;
      *((_QWORD *)v8 + 14) = 0LL;
      *((_QWORD *)v8 + 13) = 0LL;
      *((_QWORD *)v8 + 15) = 0LL;
      FreeThreadedMarshaler = CAppResolver::_GetAppResolverCacheObject((CAppResolver *)v8);
      if ( FreeThreadedMarshaler >= 0 )
      {
        FreeThreadedMarshaler = QISearch(v9, &stru_18060C0A0, a3, a4);
        if ( FreeThreadedMarshaler < 0 )
        {
          v20 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a3->Data1;
          if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a3->Data1 )
            v20 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a3->Data4;
          if ( !v20 )
          {
            if ( *((_QWORD *)v9 + 15)
              || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v9, (LPUNKNOWN *)v9 + 15),
                  FreeThreadedMarshaler >= 0) )
            {
              FreeThreadedMarshaler = (***((__int64 (__fastcall ****)(_QWORD, struct _GUID *, void **))v9 + 15))(
                                        *((_QWORD *)v9 + 15),
                                        a3,
                                        a4);
            }
          }
        }
      }
      if ( _InterlockedExchangeAdd(v9 + 18, 0xFFFFFFFF) == 1 )
      {
        CAppResolver::~CAppResolver((CAppResolver *)v9);
        CZeroInitNew::operator delete(v9);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else if ( lpVtbl == (struct IUnknownVtbl *)CSidResolver_CreateInstance )
  {
    *a4 = 0LL;
    FreeThreadedMarshaler = -2147221232;
    if ( !a2 )
    {
      FreeThreadedMarshaler = -2147024882;
      v15 = GetProcessHeap();
      v16 = (volatile signed __int32 *)HeapAlloc(v15, 8u, 0x60uLL);
      v17 = v16;
      if ( v16 )
      {
        *((_DWORD *)v16 + 4) = 1;
        *(_QWORD *)v16 = &CSidResolver::`vftable'{for `IConvertToSidString'};
        *((_QWORD *)v16 + 3) = 0LL;
        *((_QWORD *)v16 + 1) = &CSidResolver::`vftable'{for `IResolveSidToUserName'};
        *((_DWORD *)v16 + 8) = 0;
        *((_QWORD *)v16 + 5) = 0LL;
        *((_QWORD *)v16 + 6) = 0LL;
        *((_QWORD *)v16 + 7) = -1LL;
        *((_QWORD *)v16 + 8) = 0LL;
        *((_QWORD *)v16 + 9) = 0LL;
        *((_DWORD *)v16 + 20) = 0;
        *((_QWORD *)v16 + 11) = 0LL;
        FreeThreadedMarshaler = QISearch((void *)v16, &stru_180609548, a3, a4);
        if ( _InterlockedExchangeAdd(v17 + 4, 0xFFFFFFFF) == 1 )
          CSidResolver::`scalar deleting destructor'((CSidResolver *)v17, v18);
      }
    }
  }
  else if ( lpVtbl == (struct IUnknownVtbl *)CControlPanelCategory_CreateInstance )
  {
    return (unsigned int)CControlPanelCategory_CreateInstance(a2, a3, a4);
  }
  else if ( lpVtbl == (struct IUnknownVtbl *)CShellFileDefExt_CreateInstance )
  {
    return (unsigned int)CShellFileDefExt_CreateInstance((__int64)a2, a3, a4);
  }
  else if ( lpVtbl == (struct IUnknownVtbl *)CHomeOperationSink_CreateInstance )
  {
    return (unsigned int)CHomeOperationSink_CreateInstance((__int64)a2, (__int64)a3, a4);
  }
  else if ( lpVtbl == (struct IUnknownVtbl *)CTaskCondition_CreateInstance )
  {
    return (unsigned int)CTaskCondition_CreateInstance((__int64)a2, a3, a4);
  }
  else if ( lpVtbl == (struct IUnknownVtbl *)CLayoutFolder_CreateInstance )
  {
    return (unsigned int)CLayoutFolder_CreateInstance((__int64)a2, a3, a4);
  }
  else
  {
    return ((unsigned int (__fastcall *)(struct IUnknown *, struct _GUID *, void **))lpVtbl)(a2, a3, a4);
  }
  return (unsigned int)FreeThreadedMarshaler;
}
