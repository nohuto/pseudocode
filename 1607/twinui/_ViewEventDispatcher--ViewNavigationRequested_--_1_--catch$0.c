/*
 * XREFs of _ViewEventDispatcher::ViewNavigationRequested_::_1_::catch$0 @ 0x1801F9480
 * Callers:
 *     <none>
 * Callees:
 *     ?NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180123C00 (-NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Intern.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ViewEventDispatcher::ViewNavigationRequested_::_1_::catch_0(__int64 a1, __int64 a2)
{
  ViewManagerBridge::NavigateView(*(_QWORD *)(*(_QWORD *)(a2 + 272) + 416LL), *(unsigned int *)(a2 + 96), 0LL);
  return &loc_180122ABD;
}
