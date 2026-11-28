/*
 * XREFs of CreateInstance_CExplorerCommandOverCommandStoreVerbList_ @ 0x1802B8844
 * Callers:
 *     CExplorerCommandOverCommandStoreVerbList_CreateInstance @ 0x1802BA670 (CExplorerCommandOverCommandStoreVerbList_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateInstance_CExplorerCommandOverCommandStoreVerbList_(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = (char *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *((_DWORD *)v4 + 6) = 0;
    *(_QWORD *)v4 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v4 + 11) = 0;
    *((_DWORD *)v4 + 12) = 0;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_DWORD *)v4 + 16) = 0;
    *((_DWORD *)v4 + 17) = 0;
    *((_DWORD *)v4 + 18) = 0;
    *((_DWORD *)v4 + 19) = 0;
    *((_QWORD *)v4 + 11) = 0LL;
    *(_QWORD *)v4 = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `IExplorerCommand2'};
    *((_QWORD *)v4 + 10) = &CExplorerCommandOverCommandStoreVerbList::`vftable';
    *(GUID *)(v4 + 28) = CLSID_ExplorerCommandOverCommandStoreVerbList;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v5)(v5, a1, a2);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
