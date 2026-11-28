/*
 * XREFs of EfsEncryptFile @ 0x1C02128AC
 * Callers:
 *     EfsSetEncrypt @ 0x1C0213704 (EfsSetEncrypt.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00D73F8 (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C020C784 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C020C7D0 (NtOfsMarkFileModified.c)
 *     EfsSetEfsStreamInfo @ 0x1C0210290 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0213A10 (EfspGetEfsStreamForWrite.c)
 */

__int64 EfsEncryptFile(__int64 a1, char a2, __int64 a3, __int64 a4, ...)
{
  __int64 result; // rax
  __int64 *v7; // r15
  int Attribute; // esi
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 *v12; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+10h] BYREF
  __int64 v14; // [rsp+98h] [rbp+20h]
  __int64 v15; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v15 = va_arg(va1, _QWORD);
  v14 = a4;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  LODWORD(v15) = 1;
  if ( (a2 & 2) != 0 )
    return 3221225488LL;
  result = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &v12, &v13);
  if ( (int)result >= 0 )
  {
    v7 = v12;
    result = EfsSetEfsStreamInfo((__int64)v12, v13, 5, (__int64)va, 4);
    if ( (int)result >= 0 )
    {
      Attribute = NtOfsCreateAttributeEx(a4, a3, &ConstantNameB, 0x100u, 0, 1, (PSLIST_ENTRY *)&v11);
      if ( Attribute >= 0 )
      {
        v9 = v11;
        NtOfsSetLength(a4, v11, v13);
        NtOfsPutData(a4, v9, 0LL, v13, v7);
        NtOfsFlushAttribute(a4, v9, 0);
        NtOfsMarkFileModified(a4, a3, v10, 0x40000u);
      }
      if ( v11 )
        NtfsDecrementCloseCounts(a4, v11, 0, 1, 0, 1, 0LL);
      return (unsigned int)Attribute;
    }
  }
  return result;
}
