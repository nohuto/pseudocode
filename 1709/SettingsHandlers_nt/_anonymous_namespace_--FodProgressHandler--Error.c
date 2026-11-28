/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Error @ 0x180080A10
 * Callers:
 *     sub_18003D280 @ 0x18003D280 (sub_18003D280.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x180081448 (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Error(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  *a4 = 1;
  if ( a2 < 0 )
  {
    *a4 = 3;
    anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, 0LL);
  }
  return 0LL;
}
