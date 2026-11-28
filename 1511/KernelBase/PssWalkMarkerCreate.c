/*
 * XREFs of PssWalkMarkerCreate @ 0x1800B5C50
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall PssWalkMarkerCreate(__int64 (__fastcall **a1)(_QWORD, __int64), _QWORD *a2)
{
  __int64 (__fastcall **v2)(_QWORD, __int64); // rdi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 result; // rax

  v2 = (__int64 (__fastcall **)(_QWORD, __int64))&unk_180196BF8;
  if ( a1 )
    v2 = a1;
  *a2 = 0LL;
  v4 = (_QWORD *)v2[1](*v2, 32LL);
  v5 = v4;
  if ( !v4 )
    return 8LL;
  memset_0(v4, 0, 0x20uLL);
  *(_DWORD *)v5 = 1297568592;
  result = 0LL;
  v5[3] = v2;
  *a2 = v5;
  return result;
}
