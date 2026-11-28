/*
 * XREFs of sub_1800F903C @ 0x1800F903C
 * Callers:
 *     sub_1800F7A10 @ 0x1800F7A10 (sub_1800F7A10.c)
 *     sub_1802243A0 @ 0x1802243A0 (sub_1802243A0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_18012B480 @ 0x18012B480 (sub_18012B480.c)
 */

__int64 __fastcall sub_1800F903C(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *v3; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // r8

  result = 0LL;
  v3 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v7 = *(unsigned int *)(a1 + 4);
    *v3 = 0LL;
    if ( is_mul_ok(v7, 0x38uLL) )
      result = sub_18011FB90(a1, 64LL, 56 * v7, v3);
    else
      result = 2147942934LL;
  }
  if ( (int)result >= 0 )
  {
    v6 = sub_18012B480(*v3, *(unsigned int *)(a1 + 4), a2);
    if ( *(_DWORD *)v6 == 1 )
    {
      *(_DWORD *)v6 = 2;
      sub_1800CA7D0((__int64 *)(v6 + 16));
      ++*(_DWORD *)(a1 + 8);
      --*(_DWORD *)a1;
      return 0LL;
    }
    else
    {
      return 2147647531LL;
    }
  }
  return result;
}
