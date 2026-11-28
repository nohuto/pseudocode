/*
 * XREFs of sub_18023F780 @ 0x18023F780
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_18023F7F0 @ 0x18023F7F0 (sub_18023F7F0.c)
 */

__int64 __fastcall sub_18023F780(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  const WCHAR *v7; // r8
  __int64 v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 1;
  *a2 = 0LL;
  result = sub_18023F7F0(a1 + 16, &v9, 0LL);
  if ( (int)result >= 0 )
  {
    v6 = -1LL;
    v7 = (const WCHAR *)*((_QWORD *)&off_1806ACC90 + v9);
    do
      ++v6;
    while ( v7[v6] );
    return sub_1800B2050(v5, v4, v7, v6, v8, a2);
  }
  return result;
}
