/*
 * XREFs of IPSecDerefNsConnEntryAleOwnership @ 0x1C02094E8
 * Callers:
 *     IpSecAleDestroyExtensibleContext @ 0x1C0178718 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     ReferenceRemove @ 0x1C00C64D8 (ReferenceRemove.c)
 *     IPSecDeleteNsConnEntry @ 0x1C0179260 (IPSecDeleteNsConnEntry.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C020B3F0 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C020B4D8 (IPSecReleaseWriteLockHashTable.c)
 */

__int64 __fastcall IPSecDerefNsConnEntryAleOwnership(__int64 *a1)
{
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  result = ReferenceRemove((__int64)a1, (volatile signed __int32 *)(*a1 + 84));
  if ( !(_DWORD)result )
  {
    IPSecAcquireWriteLockHashTable(&v3);
    IPSecDeleteNsConnEntry(*a1);
    *a1 = 0LL;
    return IPSecReleaseWriteLockHashTable(&v3);
  }
  return result;
}
