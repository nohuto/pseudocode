/*
 * XREFs of CExplorerCommandOverIContextMenu_CreateInstance @ 0x1802BA690
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x1802B8A0C (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 */

__int64 __fastcall CExplorerCommandOverIContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  CExplorerCommandOverIContextMenu *v6; // rax
  CExplorerCommandOverIContextMenu *v7; // rdi
  CExplorerCommandOverIContextMenu *v8; // rcx

  *a3 = 0LL;
  v5 = a1 != 0 ? 0x80040110 : 0;
  if ( !a1 )
  {
    v6 = (CExplorerCommandOverIContextMenu *)operator new(
                                               (DirectUI *)0x88,
                                               (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v6 )
    {
      v7 = CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu(v6);
      v8 = v7;
    }
    else
    {
      v7 = 0LL;
      v8 = 0LL;
    }
    v5 = v7 == 0LL ? 0x8007000E : 0;
    if ( v8 )
      v5 = (**(__int64 (__fastcall ***)(CExplorerCommandOverIContextMenu *, __int64, _QWORD *))v7)(v7, a2, a3);
    if ( v7 )
      (*(void (__fastcall **)(CExplorerCommandOverIContextMenu *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
