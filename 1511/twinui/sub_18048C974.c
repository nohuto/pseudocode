/*
 * XREFs of sub_18048C974 @ 0x18048C974
 * Callers:
 *     sub_18048CA00 @ 0x18048CA00 (sub_18048CA00.c)
 * Callees:
 *     sub_1800D9E08 @ 0x1800D9E08 (sub_1800D9E08.c)
 *     sub_1800D9E2C @ 0x1800D9E2C (sub_1800D9E2C.c)
 *     sub_1801354E4 @ 0x1801354E4 (sub_1801354E4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18048C974(_QWORD *a1, _OWORD *a2)
{
  unsigned int v2; // ebx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_1801354E4((__int64)v5);
    sub_1800D9E2C(&v9, v6);
    v7 = v9;
    *(_OWORD *)(v9 + 8) = *a2;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 52));
    *a1 = v9;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_1800D9E08(&v9);
  return v2;
}
