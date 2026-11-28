/*
 * XREFs of ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804E1778
 * Callers:
 *     CommitLibraryChanges @ 0x1804E1DF0 (CommitLibraryChanges.c)
 *     SaveLibraryToItem @ 0x1804E31F4 (SaveLibraryToItem.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x18008BFD8 (-IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x1802CB788 (-TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x1804E197C (-_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ @ 0x1804E1A18 (-_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ.c)
 *     ?_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z @ 0x1804E1A7C (-_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z.c)
 *     IsItemShared @ 0x1804E2738 (IsItemShared.c)
 *     ShareUnshareLibraryLocations @ 0x1804E3488 (ShareUnshareLibraryLocations.c)
 */

__int64 __fastcall CLibrarySaveOperation::SaveLibrary(
        __int64 a1,
        __int64 a2,
        struct IUnknown *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  int v9; // edi
  int v10; // esi
  __int64 result; // rax
  struct IStream **v12; // r14
  __int64 v13; // rcx

  if ( *(_DWORD *)(a1 + 16) )
  {
    v9 = -2147418113;
LABEL_3:
    v10 = 0;
    goto LABEL_4;
  }
  TagLibraryWithUserSID(a3, 3);
  v9 = CLibrarySaveOperation::_EnsureRealItems((CLibrarySaveOperation *)a1);
  if ( v9 < 0 )
    goto LABEL_3;
  v10 = 1;
  CLibrarySaveOperation::_ChangeNotifySuspendResume((CLibrarySaveOperation *)a1, 1);
  v9 = CLibrarySaveOperation::_EnsureStream(a1, a4);
  if ( v9 >= 0 )
  {
    v12 = (struct IStream **)(a1 + 56);
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56), 0LL);
    if ( v9 >= 0 )
    {
      v9 = IUnknown_SaveToStream(*v12, 1u, a3);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IStream *, _QWORD))(*v12)->lpVtbl->Commit)(*v12, 0LL);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 72LL))(*(_QWORD *)(a1 + 48), 0LL);
          if ( v9 >= 0 )
          {
            SafeRelease<IShellItemArray>((__int64 *)(a1 + 56));
            SafeRelease<IViewSettings>((__int64 *)(a1 + 48));
            if ( (a4 & 4) == 0 )
              SendNotificationsForLibraryItem(a4, *(_QWORD *)(a1 + 24));
          }
        }
      }
    }
  }
  CLibrarySaveOperation::_ChangeNotifySuspendResume((CLibrarySaveOperation *)a1, 0);
  if ( v9 < 0 )
    goto LABEL_3;
  if ( (unsigned int)IsItemShared(*(_QWORD *)(a1 + 24)) )
  {
    if ( a5 )
      ShareUnshareLibraryLocations(v13, 0LL, *(_QWORD *)(a1 + 24));
    if ( a6 )
      ShareUnshareLibraryLocations(v13, 1LL, *(_QWORD *)(a1 + 24));
  }
LABEL_4:
  result = (unsigned int)v9;
  *(_DWORD *)(a1 + 16) = v10;
  return result;
}
