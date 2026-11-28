/*
 * XREFs of sub_1804D1F68 @ 0x1804D1F68
 * Callers:
 *     CLibraryChangeIconRibbonCommand_CreateInstance @ 0x1804D24A0 (CLibraryChangeIconRibbonCommand_CreateInstance.c)
 *     CLibraryDefaultSaveLocationRibbonCommand_CreateInstance @ 0x1804D24C0 (CLibraryDefaultSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryIncludeInLibraryRibbonCommand_CreateInstance @ 0x1804D24E0 (CLibraryIncludeInLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryManageLibraryRibbonCommand_CreateInstance @ 0x1804D2500 (CLibraryManageLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryOptimizeLibraryForRibbonCommand_CreateInstance @ 0x1804D2520 (CLibraryOptimizeLibraryForRibbonCommand_CreateInstance.c)
 *     CLibraryPublicSaveLocationRibbonCommand_CreateInstance @ 0x1804D2540 (CLibraryPublicSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryRestoreDefaultsRibbonCommand_CreateInstance @ 0x1804D2560 (CLibraryRestoreDefaultsRibbonCommand_CreateInstance.c)
 *     CLibraryShowInNavPaneRibbonCommand_CreateInstance @ 0x1804D2580 (CLibraryShowInNavPaneRibbonCommand_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1804D1F68(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // esi
  _QWORD *v8; // rax
  _QWORD *v9; // rdi

  *a4 = 0LL;
  if ( a2 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v8 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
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
    if ( v9 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v9)(v9, a3, a4);
      (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v7;
}
