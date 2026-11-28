/*
 * XREFs of PackageIdFromFullName @ 0x180013610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
LONG __stdcall PackageIdFromFullName(PCWSTR packageFullName, const UINT32 flags, UINT32 *bufferLength, BYTE *buffer)
{
  unsigned __int8 *v5; // [rsp+28h] [rbp+28h]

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
             (unsigned int)bufferLength,
             (unsigned int *)buffer,
             v5);
}
