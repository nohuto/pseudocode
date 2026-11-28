/*
 * XREFs of CExplorerCommandStateOverIContextMenu_CreateInstance @ 0x180018DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x180019110 (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CExplorerCommandStateOverIContextMenu *v5; // rax
  CExplorerCommandStateOverIContextMenu *v6; // rdi
  unsigned int v7; // ebx

  *a3 = 0LL;
  v5 = (CExplorerCommandStateOverIContextMenu *)operator new(0x78uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v6 = CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(v5);
  else
    v6 = 0LL;
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(CExplorerCommandStateOverIContextMenu *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CExplorerCommandStateOverIContextMenu *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
