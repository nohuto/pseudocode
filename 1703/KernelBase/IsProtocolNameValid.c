/*
 * XREFs of IsProtocolNameValid @ 0x180077FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall IsProtocolNameValid(__int16 *a1)
{
  __int16 *v1; // rdx
  __int64 v2; // rax
  __int16 i; // cx

  v1 = a1;
  if ( !a1 )
    return 0;
  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  if ( (unsigned __int64)(v2 - 2) > 0x25 )
    return 0;
  for ( i = *a1; i; i = *v1 )
  {
    ++v1;
    if ( (unsigned __int16)(i - 97) > 0x19u
      && (unsigned __int16)(i - 45) > 1u
      && i != 43
      && (unsigned __int16)(i - 48) > 9u )
    {
      return 0;
    }
  }
  return 1;
}
