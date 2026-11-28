/*
 * XREFs of ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1801C82F4
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180106918 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x1803AD710 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SetLCITEM(struct IItem *a1, int a2, struct tagLCITEM *a3)
{
  SafeRelease<IShellFolder3>((__int64 *)a3);
  *((_DWORD *)a3 + 2) = -1;
  *(_QWORD *)a3 = a1;
  if ( a1 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a1 + 8LL))(a1);
  *((_DWORD *)a3 + 2) = a2;
}
