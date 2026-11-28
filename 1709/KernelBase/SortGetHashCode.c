/*
 * XREFs of SortGetHashCode @ 0x1800C385C
 * Callers:
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 * Callees:
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     VersionValue @ 0x180073BD4 (VersionValue.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SortGetHashCode(
        __int64 pszSrc,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int64 v8; // rbx
  DWORD v13; // eax
  __int64 v14; // r9
  DWORD v15; // ecx
  _QWORD *SortNode; // rax
  _QWORD *v17; // r10
  __int64 (__fastcall *v18)(_QWORD *, _QWORD, __int64, _QWORD, __int64); // rax

  v8 = a8;
  if ( a8 && (pszSrc || a6) )
  {
LABEL_9:
    v15 = 87;
    goto LABEL_10;
  }
  v13 = VersionValue((int **)&a6);
  if ( !v13 )
  {
    SortNode = GetSortNode(pszSrc, a6, (STRSAFE_LPCWSTR *)((unsigned __int64)&a8 & -(__int64)(v8 != 0)), v14);
    v17 = SortNode;
    if ( SortNode )
    {
      v18 = (__int64 (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD, __int64))SortNode[33];
      if ( v18 )
        return v18(v17, a2, a3, a4, a5);
    }
    goto LABEL_9;
  }
  v15 = v13;
LABEL_10:
  SetLastError_0(v15);
  return 0LL;
}
