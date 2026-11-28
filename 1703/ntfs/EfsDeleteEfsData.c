/*
 * XREFs of EfsDeleteEfsData @ 0x1C0212664
 * Callers:
 *     EfsFileControl @ 0x1C020F660 (EfsFileControl.c)
 *     EfsDecryptFile @ 0x1C021257C (EfsDecryptFile.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtOfsDeleteAttribute @ 0x1C020C5C8 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C020C7D0 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall EfsDeleteEfsData(__int64 a1, __int64 a2)
{
  int Attribute; // esi
  __int64 v5; // r8
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  Attribute = NtOfsCreateAttributeEx(a2, a1, &ConstantNameB, 0x100u, 2, 1, (PSLIST_ENTRY *)&v7);
  if ( Attribute >= 0 )
  {
    NtOfsDeleteAttribute(a2, a1, v7);
    NtOfsMarkFileModified(a2, a1, v5, 0x40000u);
  }
  if ( v7 )
    NtfsDecrementCloseCounts(a2, v7, 0, 1, 0, 1, 0LL);
  return (unsigned int)Attribute;
}
