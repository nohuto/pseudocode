/*
 * XREFs of RegOpenCurrentUser @ 0x18004FCC0
 * Callers:
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18004FB54 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180077450 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800CFB58 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __stdcall RegOpenCurrentUser(REGSAM samDesired, PHKEY phkResult)
{
  NTSTATUS v2; // eax

  if ( !phkResult )
    return 87;
  v2 = RtlOpenCurrentUser(samDesired, (PHANDLE)phkResult);
  return RtlNtStatusToDosError(v2);
}
