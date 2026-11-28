/*
 * XREFs of IppFillOffloadSessionState @ 0x1C016C744
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C016BE50 (IpNlpInitiatePathOffload.c)
 *     IpNlpUpdatePathOffload @ 0x1C016C340 (IpNlpUpdatePathOffload.c)
 * Callees:
 *     <none>
 */

char __fastcall IppFillOffloadSessionState(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  char result; // al

  v1 = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  if ( !v1 || *(_WORD *)(v1 + 42) == 0xFFFF )
    result = *(_BYTE *)(**(_QWORD **)(**(_QWORD **)(a1 + 32) + 8LL) + 65LL);
  else
    result = *(_BYTE *)(v1 + 42);
  *(_BYTE *)(v2 + 40) = result;
  *(_BYTE *)(v2 + 41) = 0;
  return result;
}
