/*
 * XREFs of sub_18003A170 @ 0x18003A170
 * Callers:
 *     sub_1800380D8 @ 0x1800380D8 (sub_1800380D8.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003A170(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rbx
  int v6; // esi
  __int64 v7; // rdx
  __int64 *v8; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0LL;
  v11 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = (_QWORD *)(a1 + 72);
  v6 = 0;
  v7 = v5[1];
  if ( v7 != v5[3] || (v6 = sub_180005014(v5, v7 + 1, a3), v6 >= 0) )
  {
    v8 = (__int64 *)(*v5 + 8 * v5[1]++);
    if ( v8 )
    {
      *v8 = 0LL;
      if ( v8 != &v11 )
      {
        v11 = 0LL;
        *v8 = a2;
      }
    }
  }
  sub_180007844(&v11);
  if ( v6 < 0 )
    sub_1800E45D0(
      retaddr,
      126LL,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      (unsigned int)v6);
  sub_1800CE624(&v12);
  return (unsigned int)v6;
}
