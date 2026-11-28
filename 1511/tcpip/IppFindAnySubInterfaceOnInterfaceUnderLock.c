/*
 * XREFs of IppFindAnySubInterfaceOnInterfaceUnderLock @ 0x1C0152BA8
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C0153160 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceive @ 0x1C01539F0 (IppInspectInjectReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFindAnySubInterfaceOnInterfaceUnderLock(__int64 a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 352);
  if ( (_QWORD *)*v1 == v1 )
    return 0LL;
  result = *v1 - 64LL;
  if ( *v1 == 64LL )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(result + 4));
  return result;
}
