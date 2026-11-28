/*
 * XREFs of sub_1803DB680 @ 0x1803DB680
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D68A0 @ 0x1803D68A0 (sub_1803D68A0.c)
 */

__int64 *__fastcall sub_1803DB680(__int64 a1)
{
  __int64 *v1; // rcx
  __int64 *result; // rax

  v1 = *(__int64 **)(a1 + 16);
  if ( v1 )
    return sub_1803D68A0(v1);
  return result;
}
