/*
 * XREFs of ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x180466558
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180455610 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18045FA40 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x180460194 (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x180465950 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z @ 0x180466018 (-_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::s_CreateInstance(ITEMIDLIST *a1, IUnknown *a2, int a3, _QWORD *a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  HRESULT v10; // edi

  *a4 = 0LL;
  v8 = operator new((DirectUI *)0x268, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8[3] = 0LL;
    v8[4] = 0LL;
    *((_DWORD *)v8 + 10) = 1;
    *v8 = &CSaveLocationsTask::`vftable';
    v8[6] = 0LL;
    *((_DWORD *)v8 + 14) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    *((_DWORD *)v9 + 15) = a3;
    v10 = CManageLibraryTaskBase::_Initialize((LPITEMIDLIST *)v9, a1, a2, 34698, 0x878Bu);
    if ( v10 >= 0 )
    {
      *a4 = v9;
      _InterlockedIncrement((volatile signed __int32 *)v9 + 10);
    }
    CManageLibraryTaskBase::Release((CManageLibraryTaskBase *)v9);
  }
  return (unsigned int)v10;
}
