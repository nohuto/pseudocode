/*
 * XREFs of _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$15 @ 0x180183110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor_15(__int64 a1, __int64 a2)
{
  return CTSmartPtr<_TOKEN_USER,CTContainer_PolicyLocalMem>::~CTSmartPtr<_TOKEN_USER,CTContainer_PolicyLocalMem>(a2 + 48);
}
