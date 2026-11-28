/*
 * XREFs of SortGetHashCode @ 0x18007149C
 * Callers:
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 * Callees:
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     VersionValue @ 0x1800173A0 (VersionValue.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall SortGetHashCode(
        const wchar_t *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rbx
  DWORD v13; // eax
  DWORD v14; // ecx
  _QWORD *SortNode; // rax
  __int64 (__fastcall *v16)(_QWORD *, _QWORD, __int64, _QWORD, __int64); // rbx

  v8 = a8;
  if ( a8 && (a1 || a6) )
  {
LABEL_9:
    v14 = 87;
    goto LABEL_10;
  }
  v13 = VersionValue((int **)&a6);
  if ( !v13 )
  {
    SortNode = GetSortNode(a1, a6, (__int64 *)((unsigned __int64)&a8 & -(__int64)(v8 != 0)));
    if ( SortNode )
    {
      v16 = (__int64 (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD, __int64))SortNode[33];
      if ( v16 )
        return v16(SortNode, a2, a3, a4, a5);
    }
    goto LABEL_9;
  }
  v14 = v13;
LABEL_10:
  SetLastError_0(v14);
  return 0LL;
}
