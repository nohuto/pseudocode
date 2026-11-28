/*
 * XREFs of s_CLibrarySimpleRibbonCommand_CreateInstance @ 0x180009CB4
 * Callers:
 *     CLibraryIncludeInLibraryRibbonCommand_CreateInstance @ 0x180009CA0 (CLibraryIncludeInLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryChangeIconRibbonCommand_CreateInstance @ 0x180456400 (CLibraryChangeIconRibbonCommand_CreateInstance.c)
 *     CLibraryDefaultSaveLocationRibbonCommand_CreateInstance @ 0x180456420 (CLibraryDefaultSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryManageLibraryRibbonCommand_CreateInstance @ 0x180456440 (CLibraryManageLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryOptimizeLibraryForRibbonCommand_CreateInstance @ 0x180456450 (CLibraryOptimizeLibraryForRibbonCommand_CreateInstance.c)
 *     CLibraryPublicSaveLocationRibbonCommand_CreateInstance @ 0x180456470 (CLibraryPublicSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryRestoreDefaultsRibbonCommand_CreateInstance @ 0x180456490 (CLibraryRestoreDefaultsRibbonCommand_CreateInstance.c)
 *     CLibraryShowInNavPaneRibbonCommand_CreateInstance @ 0x1804564B0 (CLibraryShowInNavPaneRibbonCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_CLibrarySimpleRibbonCommand_CreateInstance(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx

  *a4 = 0LL;
  v7 = a2 != 0 ? 0x80040110 : 0;
  if ( !a2 )
  {
    v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v9 = v8;
    if ( v8 )
    {
      v8[1] = 0LL;
      v8[5] = 0LL;
      *((_DWORD *)v8 + 6) = 1;
      *v8 = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
      v8[2] = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
      *((_DWORD *)v8 + 8) = a1;
    }
    else
    {
      v9 = 0LL;
    }
    v7 = v9 == 0LL ? 0x8007000E : 0;
    if ( v9 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v9)(v9, a3, a4);
      (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
    }
  }
  return v7;
}
