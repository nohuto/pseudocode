/*
 * XREFs of ??1CShellFolderSet@@EEAA@XZ @ 0x1801019BC
 * Callers:
 *     ?Release@CShellFolderSet@@UEAAKXZ @ 0x180101AC0 (-Release@CShellFolderSet@@UEAAKXZ.c)
 *     ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x180258690 (--_ECShellFolderSet@@EEAAPEAXI@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CShellFolderSet::~CShellFolderSet(CShellFolderSet *this)
{
  ULONG v2; // ecx
  HWND v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct _DPA *v6; // rcx
  __int64 v7; // rcx
  struct _DPA *v8; // rcx
  __int64 v9; // rcx

  *(_QWORD *)this = &CShellFolderSet::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CShellFolderSet::`vftable'{for `IUpdatableItemSet'};
  *((_QWORD *)this + 3) = &CShellFolderSet::`vftable'{for `IPersistIDList'};
  v2 = *((_DWORD *)this + 32);
  if ( v2 )
    SHChangeNotifyDeregister(v2);
  v3 = (HWND)*((_QWORD *)this + 15);
  if ( v3 )
    DestroyWindow(v3);
  CoTaskMemFree(*((LPVOID *)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 6));
  v4 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = (struct _DPA *)*((_QWORD *)this + 13);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 13) = 0LL;
  }
  v7 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = (struct _DPA *)*((_QWORD *)this + 13);
  if ( v8 )
  {
    g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 13) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 13) = 0LL;
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  v9 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
}
