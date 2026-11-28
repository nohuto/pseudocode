/*
 * XREFs of ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x180375630
 * Callers:
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x180374F30 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 * Callees:
 *     IUnknown_SetSelection @ 0x1800BF454 (IUnknown_SetSelection.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x18013D69C (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderMenu::_GetRightSideAndTotalCommand(
        IUnknown **this,
        struct IEnumIDList *a2,
        struct IShellFolder *a3,
        struct IShellItemArray *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  unsigned int v6; // r14d
  unsigned int v10; // r15d
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v15[8]; // [rsp+58h] [rbp-21h] BYREF
  struct _GUID v16; // [rsp+60h] [rbp-19h] BYREF

  v6 = 0;
  v10 = 0;
  while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *))a2->lpVtbl->Next)(a2, 1LL, &pv) )
  {
    if ( ((int (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, IUnknown **))a3->lpVtbl->BindToObject)(
           a3,
           pv,
           0LL,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           &punk) >= 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, struct _GUID *))punk->lpVtbl[2].QueryInterface)(punk, &v16) >= 0
        && (unsigned int)IsRightSideCommand(&v16) )
      {
        IUnknown_SetSite(punk, this[1]);
        IUnknown_SetSelection(punk, (__int64)a4);
        ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, _BYTE *))punk->lpVtbl[2].AddRef)(
          punk,
          a4,
          0LL,
          v15);
        IUnknown_SetSite(punk, 0LL);
        if ( (v15[0] & 2) == 0 )
          ++v6;
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ++v10;
    CoTaskMemFree(pv);
  }
  ((void (__fastcall *)(struct IEnumIDList *))a2->lpVtbl->Reset)(a2);
  *a5 = v6;
  *a6 = v10;
  return 0LL;
}
