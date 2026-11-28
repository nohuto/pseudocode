/*
 * XREFs of _JsonPushBackSid_::_5_::LocalFreeOnExit::_LocalFreeOnExit @ 0x18010C8E4
 * Callers:
 *     _JsonPushBackSid_::_1_::dtor$0 @ 0x18010CA8C (_JsonPushBackSid_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall JsonPushBackSid_::_5_::LocalFreeOnExit::_LocalFreeOnExit(HLOCAL *a1)
{
  return LocalFree(*a1);
}
