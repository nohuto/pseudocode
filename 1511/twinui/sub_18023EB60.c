/*
 * XREFs of sub_18023EB60 @ 0x18023EB60
 * Callers:
 *     sub_18023FEE0 @ 0x18023FEE0 (sub_18023FEE0.c)
 *     sub_1802440F0 @ 0x1802440F0 (sub_1802440F0.c)
 * Callees:
 *     sub_18023FBB0 @ 0x18023FBB0 (sub_18023FBB0.c)
 *     sub_180245190 @ 0x180245190 (sub_180245190.c)
 *     sub_180245CB0 @ 0x180245CB0 (sub_180245CB0.c)
 *     sub_180248CD4 @ 0x180248CD4 (sub_180248CD4.c)
 */

__int64 __fastcall sub_18023EB60(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  result = sub_180245190(a1 + 8, &v3);
  if ( (int)result >= 0 && !v3 )
  {
    v3 = 0;
    result = sub_18023FBB0(a1 + 8, &v3, 0LL);
    if ( (int)result >= 0 )
    {
      if ( v3 )
      {
        result = sub_180245CB0(a1 - 104);
        if ( (int)result >= 0 )
          return sub_180248CD4(*(_QWORD *)(a1 + 376));
      }
    }
  }
  return result;
}
