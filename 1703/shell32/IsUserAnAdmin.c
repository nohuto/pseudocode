/*
 * XREFs of IsUserAnAdmin @ 0x180234800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsUserAnAdmin()
{
  return SHTestTokenMembership(0LL, 0x220u);
}
