/*
 * XREFs of FlSetAllFlNetBTGlobalTriageParameters @ 0x1C00BB300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlSetAllFlNetBTGlobalTriageParameters(__int64 a1)
{
  __int64 *v1; // rdx
  int v2; // ecx

  v1 = *(__int64 **)(a1 + 16);
  if ( !*(_DWORD *)(a1 + 52) )
  {
    v2 = *(_DWORD *)(a1 + 48) - 1;
    if ( !v2 )
    {
      gNetBTGlobalTriageBlock = *v1;
      return 0LL;
    }
    if ( v2 == 2 )
    {
      gNetBTGlobalTriageBlock = 0LL;
      return 0LL;
    }
  }
  return 3221225485LL;
}
