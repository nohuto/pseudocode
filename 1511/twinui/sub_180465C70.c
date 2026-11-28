/*
 * XREFs of sub_180465C70 @ 0x180465C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180465C70(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    return sub_180465610(v2, a2);
  else
    return 2147483662LL;
}
