/*
 * XREFs of sub_18003A0B0 @ 0x18003A0B0
 * Callers:
 *     sub_180038440 @ 0x180038440 (sub_180038440.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003A0B0(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 0LL;
  if ( *(_QWORD *)(a1 + 80) )
  {
    while ( !(unsigned int)sub_1800C113C(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 8 * v4), a2) )
    {
      if ( ++v4 >= *(_QWORD *)(a1 + 80) )
        goto LABEL_13;
    }
    if ( v4 >= *(_QWORD *)(a1 + 80) )
    {
      v6 = -2147316575;
    }
    else
    {
      sub_180007844((__int64 *)(*(_QWORD *)(a1 + 72) + 8 * v4));
      v5 = *(_QWORD *)(a1 + 80);
      if ( v4 != v5 - 1 )
        memmove(
          (void *)(*(_QWORD *)(a1 + 72) + 8 * v4),
          (const void *)(*(_QWORD *)(a1 + 72) + 8 * v4 + 8),
          8 * (v5 - v4) - 8);
      --*(_QWORD *)(a1 + 80);
      v6 = 0;
    }
  }
  else
  {
LABEL_13:
    v6 = -2147319765;
  }
  sub_180007844(&v9);
  if ( v6 < 0 )
    sub_1800E45D0(
      retaddr,
      131LL,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      (unsigned int)v6);
  return (unsigned int)v6;
}
