/*
 * XREFs of sub_1800FA0B0 @ 0x1800FA0B0
 * Callers:
 *     sub_1800F9874 @ 0x1800F9874 (sub_1800F9874.c)
 * Callees:
 *     sub_1800212F0 @ 0x1800212F0 (sub_1800212F0.c)
 *     sub_18009D900 @ 0x18009D900 (sub_18009D900.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FA0B0(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL);
  if ( v4 == sub_18009D900 )
  {
    v5 = sub_18009D900(a2);
  }
  else if ( v4 == sub_1800212F0 )
  {
    v5 = sub_1800212F0(a2);
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v4)(a2, a1, a1 + 24);
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 15, (int)"shell\\twinui\\multitaskingview\\lib\\VirtualDesktopEvents.h", v5);
    return v6;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 32) != a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v7 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 32) = a2;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return 0LL;
  }
}
