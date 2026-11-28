/*
 * XREFs of sub_1803792D4 @ 0x1803792D4
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180379024 @ 0x180379024 (sub_180379024.c)
 *     sub_1803791C0 @ 0x1803791C0 (sub_1803791C0.c)
 *     sub_18037965C @ 0x18037965C (sub_18037965C.c)
 */

__int64 __fastcall sub_1803792D4(unsigned int a1, volatile signed __int32 **a2)
{
  int v4; // ebp
  void *v5; // rax
  __int64 v6; // rax
  volatile signed __int32 *v7; // rsi
  _DWORD *v8; // rcx
  int v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = -2147024882;
  v10 = -2147024882;
  v5 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_18037965C(v5, a1, &v10);
    v4 = v10;
    v7 = (volatile signed __int32 *)v6;
    if ( v10 >= 0 )
    {
      *a2 = 0LL;
      if ( sub_180095C50(dword_180621D88, &iid) )
      {
        *a2 = v7;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
        v4 = 0;
      }
      else
      {
        v4 = sub_180379024((__int64)v7, v8);
        if ( v4 >= 0 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a2 + 8LL))(*a2);
      }
    }
    if ( v7 )
      sub_1803791C0(v7);
  }
  return (unsigned int)v4;
}
