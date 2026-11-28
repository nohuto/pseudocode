/*
 * XREFs of sub_180598460 @ 0x180598460
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18025239C @ 0x18025239C (sub_18025239C.c)
 *     sub_18054EC7C @ 0x18054EC7C (sub_18054EC7C.c)
 *     sub_1805D8090 @ 0x1805D8090 (sub_1805D8090.c)
 */

__int64 __fastcall sub_180598460(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  IStream *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  sub_1800CE624((__int64 *)&v8);
  v5 = sub_18025239C(0LL, 0, &v8);
  if ( v5 >= 0 )
  {
    v5 = sub_18054EC7C(v4, *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL), v6, (__int64)v8);
    if ( v5 >= 0 )
      v5 = sub_1805D8090(v8, a2);
  }
  sub_1800CE624((__int64 *)&v8);
  return (unsigned int)v5;
}
