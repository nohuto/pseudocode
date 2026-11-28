/*
 * XREFs of ?SetAppLaunchSide@PPILayoutOperation@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@@Z @ 0x1800CEB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PPILayoutOperation::SetAppLaunchSide(PPILayoutOperation *this, APP_LAYOUT_INSERT_LOCATION insertLoc)
{
  __int64 result; // rax

  PPILayoutOperation::_isSideSet = 1;
  result = 0LL;
  PPILayoutOperation::_insertSide = insertLoc;
  return result;
}
