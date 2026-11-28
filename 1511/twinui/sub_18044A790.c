/*
 * XREFs of sub_18044A790 @ 0x18044A790
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180449828 @ 0x180449828 (sub_180449828.c)
 *     sub_18044A37C @ 0x18044A37C (sub_18044A37C.c)
 */

__int64 __fastcall sub_18044A790(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659120);
  result = sub_18044A37C(a1);
  if ( (int)result >= 0 )
    return sub_180449828(a1 + 72, a2, a3);
  return result;
}
