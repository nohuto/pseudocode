/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@V_lambda_659f3f81e9a32649c9089a836764a177_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@V10@0V_lambda_659f3f81e9a32649c9089a836764a177_@@@Z @ 0x1803BA6AC
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,_lambda_659f3f81e9a32649c9089a836764a177_>(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  for ( ; a2 != a3; a2 += 26 )
  {
    if ( *a4 == *a2 )
      break;
  }
  *a1 = a2;
  return a1;
}
