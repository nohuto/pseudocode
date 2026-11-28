/*
 * XREFs of CLocationContextMenu_Create @ 0x1804DD988
 * Callers:
 *     SHELL32_CLocationContextMenu_Create @ 0x1802C0D90 (SHELL32_CLocationContextMenu_Create.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CLocationContextMenu@@QEAA@PEAUIShellItem@@0@Z @ 0x1804DD2A4 (--0CLocationContextMenu@@QEAA@PEAUIShellItem@@0@Z.c)
 */

__int64 __fastcall CLocationContextMenu_Create(struct IShellItem *a1, struct IShellItem *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // esi
  CLocationContextMenu *v9; // rax
  CLocationContextMenu *v10; // rdi

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CLocationContextMenu *)DirectUI::HAllocAndZero((DirectUI *)0x48);
  if ( v9 )
    v10 = CLocationContextMenu::CLocationContextMenu(v9, a1, a2);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = (**(__int64 (__fastcall ***)(CLocationContextMenu *, __int64, _QWORD *))v10)(v10, a3, a4);
    (*(void (__fastcall **)(CLocationContextMenu *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
