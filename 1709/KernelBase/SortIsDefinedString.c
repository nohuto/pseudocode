/*
 * XREFs of SortIsDefinedString @ 0x1800C3930
 * Callers:
 *     <none>
 * Callees:
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     VersionValue @ 0x180073BD4 (VersionValue.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall SortIsDefinedString(
        NLS_FUNCTION Function,
        DWORD dwFlags,
        LPNLSVERSIONINFO lpVersionInformation,
        LPCWSTR lpString,
        INT cchStr)
{
  DWORD v8; // eax
  __int64 v9; // r9
  DWORD v10; // ecx
  PVOID SortNode; // rax
  int *v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = (int *)lpVersionInformation;
  v8 = VersionValue(&v13);
  if ( v8 )
  {
    v10 = v8;
LABEL_3:
    SetLastError_0(v10);
    return 0;
  }
  SortNode = GetSortNode((__int64)&word_18017DD84, (__int64)v13, 0LL, v9);
  if ( !SortNode )
  {
    v10 = 87;
    goto LABEL_3;
  }
  return (*((__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, LPCWSTR, INT))SortNode + 32))(
           SortNode,
           Function,
           dwFlags,
           lpString,
           cchStr);
}
