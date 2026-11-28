/*
 * XREFs of ?RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x1804459C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180447CA4 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::RedrawItem(CListViewHost *this, const struct tagLCITEM *a2)
{
  unsigned int v3; // eax

  v3 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v3 != -1 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 29) + 408LL))(*((_QWORD *)this + 29), v3, v3);
  return 0LL;
}
