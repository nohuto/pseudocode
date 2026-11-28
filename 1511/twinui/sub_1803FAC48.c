/*
 * XREFs of sub_1803FAC48 @ 0x1803FAC48
 * Callers:
 *     sub_1803FA684 @ 0x1803FA684 (sub_1803FA684.c)
 *     sub_1803FB148 @ 0x1803FB148 (sub_1803FB148.c)
 *     sub_1803FB740 @ 0x1803FB740 (sub_1803FB740.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_1803FC214 @ 0x1803FC214 (sub_1803FC214.c)
 */

void __fastcall sub_1803FAC48(unsigned int *a1)
{
  __int64 *v2[2]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v3[80]; // [rsp+30h] [rbp-58h] BYREF
  volatile signed __int32 *v4; // [rsp+90h] [rbp+8h] BYREF

  sub_1803C8B54(*(_QWORD *)a1 + 184LL, (__int64)v3);
  v4 = *(volatile signed __int32 **)(*(_QWORD *)a1 + 16LL);
  sub_180007414(&v4);
  sub_180088B08((__int64 *)v2, (__int64 *)&v4, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v4);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 40LL) + 448LL))(
    *(_QWORD *)(*(_QWORD *)a1 + 40LL),
    *(_QWORD *)(*(_QWORD *)a1 + 24LL),
    a1[2]);
  sub_1803FC214(*(_QWORD *)a1 + 184LL, a1[2]);
  sub_180088A04(v2);
  sub_1800E85E0((__int64)v3);
}
