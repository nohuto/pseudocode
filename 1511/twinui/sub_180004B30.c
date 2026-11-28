/*
 * XREFs of sub_180004B30 @ 0x180004B30
 * Callers:
 *     sub_180005168 @ 0x180005168 (sub_180005168.c)
 * Callees:
 *     sub_180004BD4 @ 0x180004BD4 (sub_180004BD4.c)
 *     sub_18002A880 @ 0x18002A880 (sub_18002A880.c)
 *     sub_18002ABF0 @ 0x18002ABF0 (sub_18002ABF0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180004B30(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, void *, _QWORD *); // rdi
  int v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, void *, _QWORD *); // [rsp+58h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  v11 = a1;
  v5 = a5;
  v14 = 0LL;
  *a5 = 0LL;
  sub_18002A880(&v14);
  v6 = sub_180004BD4(&v14, &v11, &v12, &v13);
  if ( v6 >= 0 )
  {
    v7 = **v14;
    if ( (char *)v7 == (char *)sub_18002ABF0 )
      v8 = sub_18002ABF0(v14, &unk_1805F98F8, v5);
    else
      v8 = v7(v14, &unk_1805F98F8, v5);
    v6 = v8;
    if ( v8 < 0 )
      sub_1800E45D0(
        retaddr,
        78LL,
        "shell\\twinui\\multitaskingview\\lib\\allupviewdismissalanimationcoordinator.cpp",
        (unsigned int)v8);
  }
  sub_18002A880(&v14);
  return (unsigned int)v6;
}
