/*
 * XREFs of sub_1803EA820 @ 0x1803EA820
 * Callers:
 *     sub_1803EB360 @ 0x1803EB360 (sub_1803EB360.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E9E0 @ 0x18011E9E0 (sub_18011E9E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EA934 @ 0x1803EA934 (sub_1803EA934.c)
 *     sub_1803EB2E8 @ 0x1803EB2E8 (sub_1803EB2E8.c)
 */

__int64 __fastcall sub_1803EA820(_QWORD *a1, __int64 *a2, __int64 a3)
{
  int v5; // esi
  int v6; // edx
  __int64 *v7; // rax
  IMalloc *v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 *v11; // rax
  __int64 v12; // rdi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF
  __int64 v16; // [rsp+58h] [rbp+20h] BYREF

  v15 = a3;
  if ( a3 && (unsigned __int8)sub_1803EB2E8(a1, a3) )
  {
    v5 = -2147024809;
    v6 = 75;
LABEL_15:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h", v5);
    goto LABEL_16;
  }
  v7 = (__int64 *)sub_1803EA934(&v16, a2, &v15);
  v5 = 0;
  v9 = *v7;
  *v7 = 0LL;
  v10 = a1[4];
  if ( v10 != a1[6] || (v5 = sub_18011E9E0((__int64)(a1 + 3), v10 + 1, v8), v5 >= 0) )
  {
    v11 = (__int64 *)(a1[3] + 8 * a1[4]++);
    if ( v11 )
    {
      *v11 = 0LL;
      if ( v11 != &v15 )
      {
        *v11 = v9;
        v9 = 0LL;
      }
    }
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v12 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v5 < 0 )
  {
    v6 = 76;
    goto LABEL_15;
  }
LABEL_16:
  sub_180007844(a2);
  return (unsigned int)v5;
}
