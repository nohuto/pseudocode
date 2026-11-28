/*
 * XREFs of _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$14 @ 0x180183104
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  return CTSmartPtr<_TOKEN_USER,CTContainer_PolicyLocalMem>::~CTSmartPtr<_TOKEN_USER,CTContainer_PolicyLocalMem>(a2 + 48);
}
