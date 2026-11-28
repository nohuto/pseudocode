/*
 * XREFs of sub_1802C69C8 @ 0x1802C69C8
 * Callers:
 *     sub_1802C3580 @ 0x1802C3580 (sub_1802C3580.c)
 * Callees:
 *     sub_1802C0460 @ 0x1802C0460 (sub_1802C0460.c)
 *     sub_1802C2478 @ 0x1802C2478 (sub_1802C2478.c)
 */

__int64 __fastcall sub_1802C69C8(__int64 a1, HSTRING *a2, __int128 *a3, _QWORD *a4)
{
  int v6; // esi
  __int64 result; // rax
  __int64 v9; // rax
  __int128 v10; // xmm0
  int v11; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-24h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF

  v6 = (int)a2;
  result = sub_1802C2478(a1, a2, &v12, (unsigned int *)&v11, v14, &v13);
  if ( (int)result >= 0 )
  {
    v9 = v13;
    if ( !v13 )
    {
      result = sub_1802C0460(a1, v6, v12, v11, &v13);
      if ( (int)result < 0 )
        return result;
      v9 = v13;
    }
    v10 = *a3;
    *a4 = v9;
    *(_OWORD *)(v9 + 8) = v10;
    return 0LL;
  }
  return result;
}
