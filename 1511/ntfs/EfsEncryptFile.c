/*
 * XREFs of EfsEncryptFile @ 0x1C01EFBE8
 * Callers:
 *     EfsSetEncrypt @ 0x1C01F0994 (EfsSetEncrypt.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtOfsSetLength @ 0x1C00A9FA4 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00AA544 (NtOfsPutData.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C01EAD54 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C01EAD9C (NtOfsMarkFileModified.c)
 *     EfsSetEfsStreamInfo @ 0x1C01EDE70 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C01F0C8C (EfspGetEfsStreamForWrite.c)
 */

__int64 EfsEncryptFile(__int64 a1, char a2, __int64 a3, __int64 a4, ...)
{
  __int64 result; // rax
  __int64 v7; // r15
  int Attribute; // esi
  __int64 v9; // rbx
  __int64 v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+10h] BYREF
  __int64 v13; // [rsp+98h] [rbp+20h]
  __int64 v14; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v14 = va_arg(va1, _QWORD);
  v13 = a4;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  LODWORD(v14) = 1;
  if ( (a2 & 2) != 0 )
    return 3221225488LL;
  result = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &v11, &v12);
  if ( (int)result >= 0 )
  {
    v7 = v11;
    result = EfsSetEfsStreamInfo(v11, v12, 5, (__int64)va, 4);
    if ( (int)result >= 0 )
    {
      Attribute = NtOfsCreateAttributeEx(a4, a3, &DestinationString, 256, 0, 1, (PSLIST_ENTRY *)&v10);
      if ( Attribute >= 0 )
      {
        v9 = v10;
        NtOfsSetLength(a4, v10, v12);
        NtOfsPutData(a4, v9, 0LL, v12, v7);
        NtOfsFlushAttribute(a4, v9, 0);
        NtOfsMarkFileModified(a4, a3);
      }
      if ( v10 )
        NtfsDecrementCloseCounts(a4, v10, 0, 1, 0, 1, 0LL);
      return (unsigned int)Attribute;
    }
  }
  return result;
}
