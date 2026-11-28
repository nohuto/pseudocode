/*
 * XREFs of EfsEncryptFile @ 0x1C0207078
 * Callers:
 *     EfsSetEncrypt @ 0x1C0207E78 (EfsSetEncrypt.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtOfsSetLength @ 0x1C00E8FC8 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C01FFC40 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C01FFC88 (NtOfsMarkFileModified.c)
 *     EfsSetEfsStreamInfo @ 0x1C0205170 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0208164 (EfspGetEfsStreamForWrite.c)
 */

__int64 EfsEncryptFile(__int64 a1, char a2, __int64 a3, _QWORD *a4, ...)
{
  __int64 result; // rax
  char *v7; // r15
  int Attribute; // esi
  __int64 v9; // rbx
  __int64 v10; // [rsp+50h] [rbp-28h] BYREF
  char *v11; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v13; // [rsp+98h] [rbp+20h]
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
    result = EfsSetEfsStreamInfo((__int64)v11, v12, 5, (__int64)va, 4);
    if ( (int)result >= 0 )
    {
      Attribute = NtOfsCreateAttributeEx((__int64)a4, a3, &ConstantNameB, 0x100u, 0, 1, (PSLIST_ENTRY *)&v10);
      if ( Attribute >= 0 )
      {
        v9 = v10;
        NtOfsSetLength((__int64)a4, v10, v12);
        NtOfsPutData((__int64)a4, v9, 0LL, v12, v7);
        NtOfsFlushAttribute(a4, v9, 0);
        NtOfsMarkFileModified((__int64)a4, a3);
      }
      if ( v10 )
        NtfsDecrementCloseCounts((int)a4, v10, 0, 1, 0, 1, 0LL);
      return (unsigned int)Attribute;
    }
  }
  return result;
}
