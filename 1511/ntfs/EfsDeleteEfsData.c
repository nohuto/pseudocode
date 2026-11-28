/*
 * XREFs of EfsDeleteEfsData @ 0x1C01EF9B8
 * Callers:
 *     EfsFileControl @ 0x1C01ED480 (EfsFileControl.c)
 *     EfsDecryptFile @ 0x1C01EF8D8 (EfsDecryptFile.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     NtOfsDeleteAttribute @ 0x1C01EAB9C (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C01EAD9C (NtOfsMarkFileModified.c)
 */

__int64 __fastcall EfsDeleteEfsData(__int64 a1, __int64 a2)
{
  int Attribute; // esi
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0LL;
  Attribute = NtOfsCreateAttributeEx(a2, a1, &DestinationString, 256, 2, 1, (PSLIST_ENTRY *)&v6);
  if ( Attribute >= 0 )
  {
    NtOfsDeleteAttribute(a2, a1, v6);
    NtOfsMarkFileModified(a2, a1);
  }
  if ( v6 )
    NtfsDecrementCloseCounts(a2, v6, 0, 1, 0, 1, 0LL);
  return (unsigned int)Attribute;
}
