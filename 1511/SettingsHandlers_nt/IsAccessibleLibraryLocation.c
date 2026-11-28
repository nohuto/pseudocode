/*
 * XREFs of IsAccessibleLibraryLocation @ 0x180207F78
 * Callers:
 *     CreateScopeFromLibraryDescription @ 0x180207920 (CreateScopeFromLibraryDescription.c)
 * Callees:
 *     IsLibraryLocationOwnedByAnotherMachine @ 0x180208060 (IsLibraryLocationOwnedByAnotherMachine.c)
 */

_BOOL8 IsAccessibleLibraryLocation()
{
  return (unsigned int)IsLibraryLocationOwnedByAnotherMachine() == 0;
}
