/*
 * XREFs of sub_18021593C @ 0x18021593C
 * Callers:
 *     sub_18021652C @ 0x18021652C (sub_18021652C.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1802159D0 @ 0x1802159D0 (sub_1802159D0.c)
 */

_QWORD *__fastcall sub_18021593C(_QWORD *a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)sub_1802159D0(&v8);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v8;
  *a1 = v5;
  if ( v6 )
  {
    v8 = 0LL;
    sub_1801EFD60(v6);
  }
  sub_1800CE624(a2);
  return a1;
}
