/*
 * XREFs of sub_1802886C8 @ 0x1802886C8
 * Callers:
 *     sub_1802892B0 @ 0x1802892B0 (sub_1802892B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802886A8 @ 0x1802886A8 (sub_1802886A8.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1802886C8(__int64 a1, __int64 a2)
{
  bool v4; // si
  volatile signed __int32 *v6; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v6 = 0LL;
  sub_180008184((__int64 *)&v6);
  if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a2 + 336LL))(a2, &v6) >= 0 )
    v4 = sub_1802886A8(a1, v6);
  sub_180008184((__int64 *)&v6);
  return v4;
}
