/*
 * XREFs of ?DropLocationToArrangementAction@WindowArrangementView@@AEAA?AW4ArrangementAction@@W4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18042DC4C
 * Callers:
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18042F4CC (-ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 *     ?QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrangementViewDragData@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18042F72C (-QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrange.c)
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x180430D88 (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowArrangementView::DropLocationToArrangementAction(
        WindowArrangementView *this,
        WindowArrangementViewDragData::DropLocation location)
{
  __int64 result; // rax

  switch ( location )
  {
    case Launcher:
      return 1LL;
    case AppArrangement:
      return 2LL;
    case DefaultSwitchOrCrossfade:
      return 3LL;
    case DesktopStyleAppArrangement:
      return 4LL;
  }
  result = 5LL;
  if ( location == 6 )
    return 6LL;
  return result;
}
