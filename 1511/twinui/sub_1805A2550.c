/*
 * XREFs of sub_1805A2550 @ 0x1805A2550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A2550(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v4; // r9
  __int64 result; // rax
  __int64 v6; // rcx

  v4 = *a2 - 0x4A28E36370629033LL;
  if ( *a2 == 0x4A28E36370629033LL )
    v4 = a2[1] + 0x2819F97F48F2985BLL;
  result = 0LL;
  if ( !v4 )
    goto LABEL_8;
  v6 = *a2;
  if ( !*a2 )
    v6 = a2[1] - 0x46000000000000C0LL;
  if ( v6 )
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
  else
  {
LABEL_8:
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
    *a3 = a1;
  }
  return result;
}
