/*
 * XREFs of EfsEncryptDir @ 0x1C0212754
 * Callers:
 *     EfsSetEncrypt @ 0x1C0213704 (EfsSetEncrypt.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00D73F8 (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C020C784 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C020C7D0 (NtOfsMarkFileModified.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0213A10 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall EfsEncryptDir(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int Attribute; // esi
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+10h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h]

  v13 = a4;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  if ( (a2 & 1) != 0 )
    return 3221225488LL;
  result = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &v11, &v12);
  if ( (int)result >= 0 )
  {
    Attribute = NtOfsCreateAttributeEx(a4, a3, &ConstantNameB, 0x100u, 0, 1, (PSLIST_ENTRY *)&v10);
    if ( Attribute >= 0 )
    {
      v8 = v10;
      NtOfsSetLength(a4, v10, v12);
      NtOfsPutData(a4, v8, 0LL, v12, v11);
      NtOfsFlushAttribute(a4, v8, 0);
      NtOfsMarkFileModified(a4, a3, v9, 0x40000u);
    }
    if ( v10 )
      NtfsDecrementCloseCounts(a4, v10, 0, 1, 0, 1, 0LL);
    return (unsigned int)Attribute;
  }
  return result;
}
