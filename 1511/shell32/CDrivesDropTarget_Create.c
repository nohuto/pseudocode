/*
 * XREFs of CDrivesDropTarget_Create @ 0x18015413C
 * Callers:
 *     SHELL32_CDrivesDropTarget_Create @ 0x180154130 (SHELL32_CDrivesDropTarget_Create.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180154300 (-_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CDrivesDropTarget_Create(__int64 a1, const struct _ITEMIDLIST_ABSOLUTE *a2, _QWORD *a3)
{
  CIDLDropTarget *v6; // rax
  CIDLDropTarget *v7; // rdi
  int v8; // esi

  *a3 = 0LL;
  v6 = (CIDLDropTarget *)DirectUI::HAllocAndZero((DirectUI *)0x50);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 1) = &CObjectWithSite::`vftable';
    *((_QWORD *)v6 + 5) = 0LL;
    *(_QWORD *)v6 = &CDrivesDropTarget::`vftable'{for `IDropTarget'};
    *((_QWORD *)v6 + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 6) = 1;
    *((_QWORD *)v6 + 4) = a1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = CIDLDropTarget::_Init(v7, a2);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CIDLDropTarget *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_00000122_0000_0000_c000_000000000046,
             a3);
    (*(void (__fastcall **)(CIDLDropTarget *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
