/*
 * XREFs of WfpAleTokenCleanupWorkQueueRoutine @ 0x1C00A0140
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x1C00A0184 (WfpAleFreeTokenInformation.c)
 */

__int64 __fastcall WfpAleTokenCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  void *v3; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (void *)*(v2 - 5);
    if ( v3 )
      ObCloseHandle(v3, 0);
    result = WfpAleFreeTokenInformation(v2 - 10);
  }
  while ( a1 );
  return result;
}
