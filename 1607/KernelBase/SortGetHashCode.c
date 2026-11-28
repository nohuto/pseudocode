/*
 * XREFs of SortGetHashCode @ 0x1800742CC
 * Callers:
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     VersionValue @ 0x180036714 (VersionValue.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SortGetHashCode(
        wchar_t *pszSrc,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int64 v8; // rbx
  unsigned int v11; // r14d
  DWORD v13; // ecx
  DWORD v15; // eax
  _QWORD *SortNode; // rax
  _QWORD *v17; // r10
  __int64 (__fastcall *v18)(_QWORD *, _QWORD, __int64, _QWORD, __int64); // rax

  v8 = a8;
  v11 = a2;
  if ( a8 && (pszSrc || a6) )
    goto LABEL_4;
  v15 = VersionValue((_DWORD **)&a6, a2);
  if ( v15 )
  {
    v13 = v15;
    goto LABEL_5;
  }
  SortNode = GetSortNode(pszSrc, a6, (STRSAFE_LPCWSTR *)((unsigned __int64)&a8 & -(__int64)(v8 != 0)));
  v17 = SortNode;
  if ( !SortNode || (v18 = (__int64 (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD, __int64))SortNode[33]) == 0LL )
  {
LABEL_4:
    v13 = 87;
LABEL_5:
    SetLastError_0(v13);
    return 0LL;
  }
  return v18(v17, v11, a3, a4, a5);
}
