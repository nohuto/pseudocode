/*
 * XREFs of RtlFreeUrlString @ 0x1C014D730
 * Callers:
 *     RtlFreeCookedUrlComponents @ 0x1C014D6BC (RtlFreeCookedUrlComponents.c)
 *     EQoSpPolicyParseUrl @ 0x1C01E4C38 (EQoSpPolicyParseUrl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlFreeUrlString(_QWORD *a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = (void *)a1[1];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    result = 0LL;
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  return result;
}
