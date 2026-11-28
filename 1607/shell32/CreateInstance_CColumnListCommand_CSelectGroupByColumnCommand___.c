/*
 * XREFs of CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___ @ 0x180341394
 * Callers:
 *     CGroupByColumnCommand_CreateInstance @ 0x180343E90 (CGroupByColumnCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = (char *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *((_DWORD *)v4 + 6) = 0;
    *(_QWORD *)v4 = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v4 + 11) = 0;
    *((_DWORD *)v4 + 12) = 0;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_DWORD *)v4 + 16) = 0;
    *((_DWORD *)v4 + 17) = 0;
    *((_DWORD *)v4 + 19) = 0;
    *(_QWORD *)v4 = &CColumnListCommand<CSelectGroupByColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CColumnListCommand<CSelectGroupByColumnCommand>::`vftable'{for `IExplorerCommand2'};
    *(GUID *)(v4 + 28) = GUID_NULL;
    *((_DWORD *)v4 + 18) = 1;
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
