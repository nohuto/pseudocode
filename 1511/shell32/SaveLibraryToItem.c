/*
 * XREFs of SaveLibraryToItem @ 0x1804E0550
 * Callers:
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1804DD680 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 *     SetLibraryPinStateOnItem @ 0x1804E06CC (SetLibraryPinStateOnItem.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1804DE038 (-CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804DE6A4 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 */

__int64 __fastcall SaveLibraryToItem(
        struct CLibrarySaveOperation *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        IUnknown *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rdx
  int v8; // esi
  struct CLibrarySaveOperation *v9; // rdi
  struct CLibrarySaveOperation *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = a1;
  v8 = CLibrarySaveOperation::CreateForExistingLibrary(a3, &v11);
  if ( v8 >= 0 )
  {
    v9 = v11;
    v8 = CLibrarySaveOperation::SaveLibrary((__int64)v11, v7, a2, 1u, 0LL, a6);
    (*(void (__fastcall **)(struct CLibrarySaveOperation *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v8;
}
