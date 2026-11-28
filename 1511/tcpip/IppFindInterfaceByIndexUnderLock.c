/*
 * XREFs of IppFindInterfaceByIndexUnderLock @ 0x1C007B208
 * Callers:
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C014F1EC (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0161814 (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindInterfaceByIndexUnderLock(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx
  volatile signed __int32 *result; // rax

  v2 = (_QWORD *)(a1 + 144);
  for ( i = *(_QWORD **)(a1 + 144); ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return 0LL;
    result = (volatile signed __int32 *)(i - 21);
    if ( *((_DWORD *)i - 40) == a2 )
      break;
  }
  _InterlockedIncrement(result + 36);
  return result;
}
