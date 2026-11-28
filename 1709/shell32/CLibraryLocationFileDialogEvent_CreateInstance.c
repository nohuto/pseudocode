/*
 * XREFs of CLibraryLocationFileDialogEvent_CreateInstance @ 0x180467D90
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804616E4 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x180467A18 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ @ 0x180467810 (-Release@CLibraryLocationFileDialogEvent@@UEAAKXZ.c)
 */

__int64 __fastcall CLibraryLocationFileDialogEvent_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &CLibraryLocationFileDialogEvent::`vftable';
    v5[2] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = QISearch(
           v6,
           &`CLibraryLocationFileDialogEvent::QueryInterface'::`2'::qit,
           &GUID_973510db_7d7f_452b_8975_74a85828d354,
           a3);
    CLibraryLocationFileDialogEvent::Release((CLibraryLocationFileDialogEvent *)v6);
  }
  return v7;
}
