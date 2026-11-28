/*
 * XREFs of sub_180062ED0 @ 0x180062ED0
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180062ED0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 2520);
  if ( v2
    && (v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 2520), a2),
        v7 = v6,
        v6 < 0) )
  {
    sub_1800E45D0(retaddr, 404LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v6);
    return v7;
  }
  else
  {
    sub_1800B55AC(a1 + 2424, a2);
    return 0LL;
  }
}
