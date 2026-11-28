/*
 * XREFs of sub_180256040 @ 0x180256040
 * Callers:
 *     sub_18025382C @ 0x18025382C (sub_18025382C.c)
 *     sub_180253AA0 @ 0x180253AA0 (sub_180253AA0.c)
 *     sub_180253BEC @ 0x180253BEC (sub_180253BEC.c)
 *     sub_1802549C4 @ 0x1802549C4 (sub_1802549C4.c)
 *     sub_180254CD4 @ 0x180254CD4 (sub_180254CD4.c)
 *     sub_180256264 @ 0x180256264 (sub_180256264.c)
 *     sub_180256DE0 @ 0x180256DE0 (sub_180256DE0.c)
 *     sub_180256F1C @ 0x180256F1C (sub_180256F1C.c)
 *     sub_18025703C @ 0x18025703C (sub_18025703C.c)
 *     sub_180258C8C @ 0x180258C8C (sub_180258C8C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180256040(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = a1;
  v8 = 0LL;
  sub_180008184(&v8);
  v5 = (**a2)(a2, &unk_1806AC930, &v8);
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    sub_180008184(&v7);
    v5 = (**a3)(a3, &unk_1806AEA30, &v7);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 104LL))(v7, v8);
    sub_180008184(&v7);
  }
  sub_180008184(&v8);
  return (unsigned int)v5;
}
