/*
 * XREFs of FlGetBufferedSendAndReceiveNblCount @ 0x1C019F48C
 * Callers:
 *     FlGetBufferedSendAndReceiveNblCount @ 0x1C019F48C (FlGetBufferedSendAndReceiveNblCount.c)
 *     FlTerminateOffloadComplete @ 0x1C019FB70 (FlTerminateOffloadComplete.c)
 * Callees:
 *     FlGetBufferedSendAndReceiveNblCount @ 0x1C019F48C (FlGetBufferedSendAndReceiveNblCount.c)
 */

void __fastcall FlGetBufferedSendAndReceiveNblCount(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _QWORD *i; // rax
  _QWORD *j; // rax
  __int64 k; // rbx

  if ( *(_BYTE *)a1 == 15 && a1 != -152 )
  {
    for ( i = *(_QWORD **)(a1 + 248); i; i = (_QWORD *)*i )
      ++*a2;
    for ( j = *(_QWORD **)(a1 + 264); j; j = (_QWORD *)*j )
      ++*a3;
  }
  for ( k = *(_QWORD *)(a1 + 16); k; k = *(_QWORD *)(k + 8) )
    FlGetBufferedSendAndReceiveNblCount(k, a2, a3);
}
