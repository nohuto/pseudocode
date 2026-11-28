/*
 * XREFs of sub_180550EA0 @ 0x180550EA0
 * Callers:
 *     sub_180551A5C @ 0x180551A5C (sub_180551A5C.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180550E10 @ 0x180550E10 (sub_180550E10.c)
 */

__int64 __fastcall sub_180550EA0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v6; // rsi
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v10; // [rsp+38h] [rbp-10h] BYREF

  v4 = (volatile signed __int32 **)sub_180550E10(&v9, a4);
  dwindex = *v4;
  *v4 = 0LL;
  v6 = v9;
  v10 = dwindex;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = sub_1800F16B0(1, 2, 0, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v10);
  return v7;
}
