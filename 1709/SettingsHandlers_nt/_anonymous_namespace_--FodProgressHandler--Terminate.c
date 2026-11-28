/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Terminate @ 0x180081820
 * Callers:
 *     sub_18003D340 @ 0x18003D340 (sub_18003D340.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x180081448 (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Terminate(__int64 a1, void *a2)
{
  LOBYTE(a2) = 1;
  anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, a2);
  return 0LL;
}
