/*
 * XREFs of sub_1805CA9E8 @ 0x1805CA9E8
 * Callers:
 *     sub_1805CA994 @ 0x1805CA994 (sub_1805CA994.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D32D8 @ 0x1800D32D8 (sub_1800D32D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805CA9E8(__int64 a1)
{
  unsigned int v2; // ebp
  int v3; // eax
  int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 16, (__int64)&v7);
  sub_1800D32D8((__int64 *)(a1 + 80), 0LL);
  v2 = *(_DWORD *)(a1 + 72);
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 56LL))(*(_QWORD *)(a1 + 56), v2);
    v4 = v3;
    if ( v3 < 0 )
    {
      sub_1800E45D0((int)retaddr, 53, (int)"shell\\twinui\\notifications\\desktopfilter\\lib\\desktopfilter.cpp", v3);
      goto LABEL_6;
    }
    *(_DWORD *)(a1 + 72) = 0;
  }
  v4 = 0;
LABEL_6:
  if ( v4 >= 0 )
    v4 = 0;
  else
    sub_1800E45D0((int)retaddr, 44, (int)"shell\\twinui\\notifications\\desktopfilter\\lib\\desktopfilter.cpp", v4);
  sub_18014542C(&v7);
  return (unsigned int)v4;
}
