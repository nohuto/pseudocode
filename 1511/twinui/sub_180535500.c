/*
 * XREFs of sub_180535500 @ 0x180535500
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801374A0 @ 0x1801374A0 (sub_1801374A0.c)
 */

__int64 __fastcall sub_180535500(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx

  *a2 = 0LL;
  result = 2147943568LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40);
  if ( v3 )
    return sub_1801374A0(v3, a2);
  return result;
}
