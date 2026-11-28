/*
 * XREFs of sub_18052EFAC @ 0x18052EFAC
 * Callers:
 *     sub_180533864 @ 0x180533864 (sub_180533864.c)
 * Callees:
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18016FBE0 @ 0x18016FBE0 (sub_18016FBE0.c)
 *     sub_18052F2EC @ 0x18052F2EC (sub_18052F2EC.c)
 */

__int64 __fastcall sub_18052EFAC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // rbx
  int v10; // esi
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = 0LL;
  sub_180030648(&v13);
  v13 = 0LL;
  sub_18052F2EC(&v12, v7, v8, &a7);
  v9 = v12;
  if ( v12 )
  {
    v10 = (**v12)(v12, &unk_1805F9A30, &v13);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v9)[2])(v9);
    if ( v10 >= 0 )
      v10 = sub_18016FBE0();
  }
  else
  {
    v10 = -2147024882;
  }
  sub_180030648(&v13);
  return (unsigned int)v10;
}
