/*
 * XREFs of RemoveAndInsertHostPriorityList @ 0x1C0120B04
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     NeedToOffloadConnection @ 0x1C011EC74 (NeedToOffloadConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveAndInsertHostPriorityList(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r8
  __int64 **v3; // rax
  __int64 *v4; // rcx
  __int64 result; // rax

  v2 = (__int64 *)*a2;
  v3 = (__int64 **)a2[1];
  if ( *(__int64 **)(*a2 + 8) != a2 || *v3 != a2 )
    __fastfail(3u);
  *v3 = v2;
  v2[1] = (__int64)v3;
  --*(_DWORD *)(a2[13] + 16);
  a2[13] = 0LL;
  v4 = (__int64 *)(a1 + 24 * (*((int *)a2 + 24) + 16LL));
  result = *v4;
  *a2 = *v4;
  a2[1] = (__int64)v4;
  if ( *(__int64 **)(result + 8) != v4 )
    __fastfail(3u);
  *(_QWORD *)(result + 8) = a2;
  *v4 = (__int64)a2;
  ++*((_DWORD *)v4 + 4);
  a2[13] = (__int64)v4;
  return result;
}
