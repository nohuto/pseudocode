/*
 * XREFs of CWindowPropStore_CreateInstance @ 0x180067E40
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067CA0 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18002CF78 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x180032E30 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWindowPropStore_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  void *v3; // rbx
  unsigned int v6; // ebp
  HANDLE ProcessHeap; // rax
  char *v8; // rax
  char *v9; // rdi
  HRESULT FreeThreadedMarshaler; // edi
  __int64 v12; // rax
  char *lpMem; // [rsp+28h] [rbp-50h]

  v3 = 0LL;
  *a3 = 0LL;
  lpMem = 0LL;
  v6 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v8 = (char *)HeapAlloc(ProcessHeap, 8u, 0x68uLL);
  v9 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = &CWindowPropStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)v8 + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
    *((_DWORD *)v8 + 4) = 1;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    v8[96] = 1;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    v6 = 0;
    v3 = v9;
    lpMem = v9;
  }
  if ( !v3 )
    return v6;
  FreeThreadedMarshaler = QISearch(v3, &stru_1804E2AD8, a2, a3);
  if ( FreeThreadedMarshaler < 0 )
  {
    v12 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a2->Data1 )
      v12 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a2->Data4;
    if ( !v12 )
    {
      if ( *((_QWORD *)v3 + 5)
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v3 + 1, (LPUNKNOWN *)v3 + 5),
            FreeThreadedMarshaler >= 0) )
      {
        FreeThreadedMarshaler = (***((__int64 (__fastcall ****)(_QWORD, const IID *, void **))v3 + 5))(
                                  *((_QWORD *)v3 + 5),
                                  a2,
                                  a3);
      }
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 4, 0xFFFFFFFF) == 1 )
  {
    *(_QWORD *)lpMem = &CWindowPropStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)lpMem + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
    DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 56));
    CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)lpMem + 6);
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)lpMem + 5);
    CZeroInitNew::operator delete(lpMem);
  }
  return (unsigned int)FreeThreadedMarshaler;
}
