/*
 * XREFs of sub_1805C2D90 @ 0x1805C2D90
 * Callers:
 *     sub_1805BE3F0 @ 0x1805BE3F0 (sub_1805BE3F0.c)
 *     sub_1805C1AE0 @ 0x1805C1AE0 (sub_1805C1AE0.c)
 *     sub_1805C1D40 @ 0x1805C1D40 (sub_1805C1D40.c)
 * Callees:
 *     sub_1805BD3CC @ 0x1805BD3CC (sub_1805BD3CC.c)
 */

__int64 __fastcall sub_1805C2D90(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // r8
  __int64 (__fastcall *v5)(__int64 *, __int64 *); // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall **v7)(__int64 *, __int64 *); // [rsp+50h] [rbp+18h] BYREF
  unsigned __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v6 = a2;
  v5 = sub_1805C2600;
  v7 = &v5;
  result = sub_1805BD3CC((_QWORD *)(a1 + 64), (unsigned int (__fastcall ***)(_QWORD, _QWORD))&v7, &v6, &v8);
  if ( (int)result >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( v8 < v4 )
    {
      if ( v8 != v4 - 1 )
        memmove(
          (void *)(*(_QWORD *)(a1 + 64) + 8 * v8),
          (const void *)(*(_QWORD *)(a1 + 64) + 8 * v8 + 8),
          8 * (v4 - v8) - 8);
      --*(_QWORD *)(a1 + 72);
      result = 0LL;
      *(_BYTE *)(a1 + 28) = 1;
    }
    else
    {
      return 2147650721LL;
    }
  }
  return result;
}
