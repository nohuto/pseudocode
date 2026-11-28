/*
 * XREFs of IppFindAnySubInterfaceOnInterfaceUnderLock @ 0x1C015CC90
 * Callers:
 *     IppFindAnySubInterfaceOnInterface @ 0x1C015CC48 (IppFindAnySubInterfaceOnInterface.c)
 *     IppInspectInjectReceive @ 0x1C015D8F0 (IppInspectInjectReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFindAnySubInterfaceOnInterfaceUnderLock(__int64 a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 360);
  if ( (_QWORD *)*v1 == v1 )
    return 0LL;
  result = *v1 - 64LL;
  if ( *v1 == 64LL )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(result + 4));
  return result;
}
