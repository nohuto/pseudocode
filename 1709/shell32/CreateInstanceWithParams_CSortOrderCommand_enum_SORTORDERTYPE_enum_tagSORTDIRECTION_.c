/*
 * XREFs of CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_ @ 0x18029BF54
 * Callers:
 *     CSortAscendingCommand_CreateInstance @ 0x18029DF90 (CSortAscendingCommand_CreateInstance.c)
 *     CSortDescendingCommand_CreateInstance @ 0x18029DFF0 (CSortDescendingCommand_CreateInstance.c)
 *     CSortGroupsAscendingCommand_CreateInstance @ 0x18029E030 (CSortGroupsAscendingCommand_CreateInstance.c)
 *     CSortGroupsDescendingCommand_CreateInstance @ 0x18029E070 (CSortGroupsDescendingCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_(
        int *a1,
        int *a2,
        __int64 a3,
        _QWORD *a4)
{
  char *v8; // rbx
  int v9; // edx
  int v10; // eax
  unsigned int v11; // edi

  *a4 = 0LL;
  v8 = (char *)operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
  {
    v9 = *a2;
    v10 = *a1;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_DWORD *)v8 + 6) = 0;
    *(_QWORD *)v8 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v8 + 11) = 0;
    *((_DWORD *)v8 + 12) = 0;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_DWORD *)v8 + 16) = 0;
    *((_DWORD *)v8 + 18) = 0;
    *((_DWORD *)v8 + 19) = 0;
    *(_QWORD *)v8 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CSortOrderCommand::`vftable'{for `IExplorerCommand2'};
    *(GUID *)(v8 + 28) = GUID_NULL;
    *((_DWORD *)v8 + 17) = 512;
    *((_DWORD *)v8 + 20) = v10;
    *((_DWORD *)v8 + 21) = v9;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
  v11 = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    v11 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v8)(v8, a3, a4);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v11;
}
