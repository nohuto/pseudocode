/*
 * XREFs of sub_180134DFC @ 0x180134DFC
 * Callers:
 *     sub_1800A17CC @ 0x1800A17CC (sub_1800A17CC.c)
 *     sub_1803DCAB0 @ 0x1803DCAB0 (sub_1803DCAB0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 *__fastcall sub_180134DFC(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  v6 = v4;
  sub_1800CA7D0(&v6);
  return a1;
}
