/*
 * XREFs of IPSecDerefNsConnEntryAleOwnership @ 0x1C021D708
 * Callers:
 *     IpSecAleDestroyExtensibleContext @ 0x1C017E488 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     IPSecDeleteNsConnEntry @ 0x1C017F034 (IPSecDeleteNsConnEntry.c)
 *     ReferenceRemove @ 0x1C0180630 (ReferenceRemove.c)
 */

__int64 __fastcall IPSecDerefNsConnEntryAleOwnership(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rcx

  result = ReferenceRemove(a1, (volatile signed __int32 *)(*(_QWORD *)a1 + 84LL));
  if ( !(_DWORD)result )
  {
    result = IPSecDeleteNsConnEntry(*v3);
    *(_QWORD *)a1 = 0LL;
  }
  return result;
}
