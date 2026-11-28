/*
 * XREFs of RemoveAndInsertHostPriorityList @ 0x1C0126324
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     NeedToOffloadConnection @ 0x1C01245B8 (NeedToOffloadConnection.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall RemoveAndInsertHostPriorityList(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r8
  __int64 **v3; // rax
  __int64 v4; // rax
  _DWORD *result; // rax
  __int64 v6; // rcx

  v2 = (__int64 *)*a2;
  v3 = (__int64 **)a2[1];
  if ( *(__int64 **)(*a2 + 8) != a2 || *v3 != a2 )
    __fastfail(3u);
  *v3 = v2;
  v2[1] = (__int64)v3;
  --*(_DWORD *)(a2[13] + 16);
  v4 = *((int *)a2 + 24);
  a2[13] = 0LL;
  result = (_DWORD *)(a1 + 8 * (v4 + 2 * v4 + 47));
  v6 = *(_QWORD *)result;
  if ( *(_DWORD **)(*(_QWORD *)result + 8LL) != result )
    __fastfail(3u);
  *a2 = v6;
  a2[1] = (__int64)result;
  *(_QWORD *)(v6 + 8) = a2;
  *(_QWORD *)result = a2;
  ++result[4];
  a2[13] = (__int64)result;
  return result;
}
