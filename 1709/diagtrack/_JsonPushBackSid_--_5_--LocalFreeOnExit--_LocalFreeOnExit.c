/*
 * XREFs of _JsonPushBackSid_::_5_::LocalFreeOnExit::_LocalFreeOnExit @ 0x18015B304
 * Callers:
 *     _JsonPushBackSid_::_1_::dtor$0 @ 0x18015B620 (_JsonPushBackSid_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall JsonPushBackSid_::_5_::LocalFreeOnExit::_LocalFreeOnExit(HLOCAL *a1)
{
  return LocalFree(*a1);
}
