/*
 * XREFs of PackageIdFromFullName @ 0x180046570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
LONG __stdcall PackageIdFromFullName(PCWSTR packageFullName, const UINT32 flags, UINT32 *bufferLength, BYTE *buffer)
{
  if ( (flags & 0x100) != 0 )
    return ReservedForLocalUse::PackageIdFullFromFullNameInternal(
             (ReservedForLocalUse *)packageFullName,
             (const unsigned __int16 *)bufferLength,
             (unsigned int *)buffer,
             buffer);
  else
    return ARI::Internal::PackageIdBasicFromFullName(
             (ARI::Internal *)packageFullName,
             *(const unsigned __int16 **)&flags,
             bufferLength,
             (unsigned int *)buffer);
}
