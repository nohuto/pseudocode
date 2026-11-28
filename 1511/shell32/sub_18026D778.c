/*
 * XREFs of sub_18026D778 @ 0x18026D778
 * Callers:
 *     CRemoveMediaServerCommand_CreateInstance @ 0x1802778B0 (CRemoveMediaServerCommand_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18026D778(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rdi
  unsigned int v6; // esi

  *a2 = 0LL;
  v4 = (char *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v4 + 6) = 0;
    *(_QWORD *)v4 = &CRemoveMediaServerCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CRemoveMediaServerCommand::`vftable'{for `IExplorerCommand2'};
    *((_QWORD *)v4 + 10) = &CRemoveMediaServerCommand::`vftable';
    *(GUID *)(v4 + 28) = GUID_NULL;
    *(_QWORD *)(v4 + 44) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_QWORD *)v4 + 11) = 0LL;
    *(GUID *)(v4 + 100) = GUID_NULL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v5)(v5, a1, a2);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
