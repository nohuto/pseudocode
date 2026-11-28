/*
 * XREFs of CCscSyncCommand_CreateInstance @ 0x180277050
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCscSyncCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  _DWORD *v6; // rax
  _DWORD *v7; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v7 = v6;
  if ( v6 )
  {
    v6[14] = -1;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 4) = 1LL;
    v6[13] = 1;
    *(_QWORD *)v6 = &CCscUiCmdObject_Sync::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
    *((_QWORD *)v6 + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v6 + 5) = 0LL;
    v6[12] = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
