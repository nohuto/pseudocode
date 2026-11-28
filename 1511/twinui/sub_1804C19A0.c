/*
 * XREFs of sub_1804C19A0 @ 0x1804C19A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C19A0(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rcx

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 80);
  if ( *v2 )
    return sub_1800C5F30(v2, a2);
  else
    return 2147943568LL;
}
