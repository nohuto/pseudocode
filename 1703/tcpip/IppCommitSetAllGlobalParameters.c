/*
 * XREFs of IppCommitSetAllGlobalParameters @ 0x1C015B400
 * Callers:
 *     IpSetAllGlobalParameters @ 0x1C015B2E0 (IpSetAllGlobalParameters.c)
 * Callees:
 *     IppUpdateGlobalRwParameters @ 0x1C0098F04 (IppUpdateGlobalRwParameters.c)
 */

char __fastcall IppCommitSetAllGlobalParameters(__int64 a1)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
    result = IppUpdateGlobalRwParameters(*(_QWORD *)(a1 + 56), v1);
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
