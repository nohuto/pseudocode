/*
 * XREFs of sub_1803E1138 @ 0x1803E1138
 * Callers:
 *     sub_1803E1EC0 @ 0x1803E1EC0 (sub_1803E1EC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803E1138(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  _QWORD Parameter[4]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0LL;
  sub_1800C6098(*(_QWORD *)a1 + 176LL, (__int64)&v8);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 160LL) )
  {
    sub_180008184(&v7);
    v2 = sub_1800D330C((_QWORD *)(*(_QWORD *)a1 + 160LL), (__int64)&stru_180622658, &v7);
    if ( v2 < 0 )
      sub_180145174((int)retaddr, 880, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v2);
  }
  sub_18014542C(&v8);
  if ( v7 )
  {
    sub_18013F7D8(Parameter);
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    if ( v3 < 0 )
      sub_180145174((int)retaddr, 887, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v3);
    sub_18013F888((__int64)Parameter);
  }
  sub_180008184(&v7);
  return 0LL;
}
