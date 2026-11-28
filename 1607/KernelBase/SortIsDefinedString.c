/*
 * XREFs of SortIsDefinedString @ 0x1800ADCD0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     VersionValue @ 0x180036714 (VersionValue.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall SortIsDefinedString(
        NLS_FUNCTION Function,
        DWORD dwFlags,
        LPNLSVERSIONINFO lpVersionInformation,
        LPCWSTR lpString,
        INT cchStr)
{
  DWORD v8; // eax
  DWORD v9; // ecx
  PVOID SortNode; // rax
  _DWORD *p_dwNLSVersionInfoSize; // [rsp+50h] [rbp+18h] BYREF

  p_dwNLSVersionInfoSize = &lpVersionInformation->dwNLSVersionInfoSize;
  v8 = VersionValue(&p_dwNLSVersionInfoSize, *(__int64 *)&dwFlags);
  if ( v8 )
  {
    v9 = v8;
LABEL_3:
    SetLastError_0(v9);
    return 0;
  }
  SortNode = GetSortNode((wchar_t *)&Class, (__int64)p_dwNLSVersionInfoSize, 0LL);
  if ( !SortNode )
  {
    v9 = 87;
    goto LABEL_3;
  }
  return (*((__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, LPCWSTR, INT))SortNode + 32))(
           SortNode,
           Function,
           dwFlags,
           lpString,
           cchStr);
}
