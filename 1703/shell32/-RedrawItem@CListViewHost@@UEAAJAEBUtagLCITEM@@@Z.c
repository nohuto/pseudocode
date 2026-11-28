/*
 * XREFs of ?RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x1803AF830
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x1800C6D50 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::RedrawItem(CListViewHost *this, const struct tagLCITEM *a2)
{
  unsigned int v3; // eax

  v3 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v3 != -1 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 100) + 408LL))(
      *((_QWORD *)this + 100),
      v3,
      v3);
  return 0LL;
}
