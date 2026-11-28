/*
 * XREFs of sub_18003A22C @ 0x18003A22C
 * Callers:
 *     sub_1800380D8 @ 0x1800380D8 (sub_1800380D8.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_18003A568 @ 0x18003A568 (sub_18003A568.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E9E0 @ 0x18011E9E0 (sub_18011E9E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003A22C(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 *v5; // rax
  int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rdi
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a3;
  v14 = 0LL;
  v5 = (__int64 *)sub_18003A568(&v13, a2, &v14);
  v6 = 0;
  v7 = *v5;
  *v5 = 0LL;
  v8 = a1[2];
  if ( v8 != a1[4] || (v6 = sub_18011E9E0(a1 + 1, v8 + 1), v6 >= 0) )
  {
    v9 = (__int64 *)(a1[1] + 8 * a1[2]++);
    if ( v9 )
    {
      *v9 = 0LL;
      if ( v9 != &v14 )
      {
        *v9 = v7;
        v7 = 0LL;
      }
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v6 < 0 )
    sub_1800E45D0(retaddr, 76LL, "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h", (unsigned int)v6);
  sub_180007844(a2);
  return (unsigned int)v6;
}
