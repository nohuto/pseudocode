/*
 * XREFs of UcxEndpointStateEntryFunc_IsDeprogrammedDueToControllerResetOrDisconnected @ 0x1C0014550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UcxEndpointStateEntryFunc_IsDeprogrammedDueToControllerResetOrDisconnected(__int64 a1)
{
  __int64 v1; // rax
  bool v2; // zf
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 72);
  if ( *(_BYTE *)(v1 + 390) )
    return 3957522850LL;
  v2 = *(_BYTE *)(v1 + 388) == 0;
  result = 3957522610LL;
  if ( !v2 )
    return 3957522850LL;
  return result;
}
