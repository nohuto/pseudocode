/*
 * XREFs of sub_180046170 @ 0x180046170
 * Callers:
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 * Callees:
 *     sub_180046040 @ 0x180046040 (sub_180046040.c)
 *     sub_1800BC6A0 @ 0x1800BC6A0 (sub_1800BC6A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180046170(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall *v6)(_QWORD, __int64, _QWORD *); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, __int64, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  sub_180046040(a1 - 144, &v11, a2);
  if ( v11 )
  {
    v6 = **v11;
    if ( (char *)v6 == (char *)sub_1800BC6A0 )
      v7 = sub_1800BC6A0(v11, a3, a4);
    else
      v7 = v6(v11, a3, a4);
    v8 = v7;
    if ( v7 < 0 )
      sub_1800E45D0(retaddr, 91LL, "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", (unsigned int)v7);
  }
  else
  {
    v8 = -2147023728;
  }
  sub_180140CD0(&v11);
  return v8;
}
