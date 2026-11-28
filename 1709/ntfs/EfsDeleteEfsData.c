/*
 * XREFs of EfsDeleteEfsData @ 0x1C0221688
 * Callers:
 *     EfsFileControl @ 0x1C021DCD0 (EfsFileControl.c)
 *     EfsDecryptFile @ 0x1C0221590 (EfsDecryptFile.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtOfsDeleteAttribute @ 0x1C021B338 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C021B540 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall EfsDeleteEfsData(__int64 a1, _QWORD *a2)
{
  int Attribute; // esi
  __int64 v5; // r8
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  Attribute = NtOfsCreateAttributeEx((__int64)a2, a1, &DestinationString, 0x100u, 2, 1, (PSLIST_ENTRY *)&v7);
  if ( Attribute >= 0 )
  {
    NtOfsDeleteAttribute(a2, a1, v7);
    NtOfsMarkFileModified((__int64)a2, a1, v5, 0x40000u);
  }
  if ( v7 )
    NtfsDecrementCloseCounts((int)a2, v7, 0, 1, 0, 1, 0LL);
  return (unsigned int)Attribute;
}
