/*
 * XREFs of ?GetExperienceIdPersistenceIndex@@YA_KPEBG@Z @ 0x180198390
 * Callers:
 *     ?SetRegistration@ViewWrapperBase@@UEAAXPEAUViewEventRegistration@@@Z @ 0x18011D340 (-SetRegistration@ViewWrapperBase@@UEAAXPEAUViewEventRegistration@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetExperienceIdPersistenceIndex(LPCWCH lpString1)
{
  unsigned __int64 i; // rbx

  for ( i = 1LL; i < 2; ++i )
  {
    if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)off_1805F5980[i], -1, 1) == 2 )
      return i;
  }
  return 0LL;
}
