/*
 * XREFs of sub_180421228 @ 0x180421228
 * Callers:
 *     sub_180411E30 @ 0x180411E30 (sub_180411E30.c)
 *     sub_180413690 @ 0x180413690 (sub_180413690.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180421228(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 result; // rax
  int v4; // r9d

  ++*(_DWORD *)(a1 + 112);
  result = *(_QWORD *)(a1 + 80);
  v4 = *(_DWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( !a2 )
    return sub_18042139C(result);
  *a2 = result;
  *a3 = v4;
  return result;
}
