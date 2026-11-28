/*
 * XREFs of sub_1804E7CE0 @ 0x1804E7CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A620 @ 0x18001A620 (sub_18001A620.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800C769C @ 0x1800C769C (sub_1800C769C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E77C8 @ 0x1804E77C8 (sub_1804E77C8.c)
 *     sub_1804E79CC @ 0x1804E79CC (sub_1804E79CC.c)
 */

__int64 __fastcall sub_1804E7CE0(_QWORD *a1, __int64 *a2, __int64 a3)
{
  _QWORD *v6; // rax
  int v7; // ebx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v12[40]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C8h] [rbp+C8h]

  v6 = sub_1800C769C();
  sub_1800A399C((__int64)v12, v6[1], (__int64)"SnapAssistTabletModeProcessing");
  v12[0] = off_18069B210;
  sub_1804E79CC((__int64)v12);
  v10 = 0LL;
  sub_1800CA7D0(&v10);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)a3 + 152LL))(a3, &v10, 0LL);
  if ( v7 >= 0 )
  {
    v11 = 0uLL;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v10 + 48LL))(v10, 0LL, &v11);
    v8 = sub_18001A620(a1, &v11, a2, a3, 2);
    v7 = v8;
    if ( v8 >= 0 )
    {
      sub_1800A3830((__int64)v12, 0);
      v7 = 0;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 71, (int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v8);
    }
  }
  sub_1800CA7D0(&v10);
  sub_1804E77C8(v12);
  return (unsigned int)v7;
}
