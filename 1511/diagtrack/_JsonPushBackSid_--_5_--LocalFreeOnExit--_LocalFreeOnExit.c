/*
 * XREFs of _JsonPushBackSid_::_5_::LocalFreeOnExit::_LocalFreeOnExit @ 0x1800FEC88
 * Callers:
 *     _JsonEtwReader::VisitScalarProperty_::_1_::dtor$0 @ 0x180093000 (_JsonEtwReader--VisitScalarProperty_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall JsonPushBackSid_::_5_::LocalFreeOnExit::_LocalFreeOnExit(HLOCAL *a1)
{
  return LocalFree(*a1);
}
