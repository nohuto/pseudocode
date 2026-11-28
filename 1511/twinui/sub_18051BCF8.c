/*
 * XREFs of sub_18051BCF8 @ 0x18051BCF8
 * Callers:
 *     sub_18051BF00 @ 0x18051BF00 (sub_18051BF00.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051BAF8 @ 0x18051BAF8 (sub_18051BAF8.c)
 */

__int64 __fastcall sub_18051BCF8(__int64 a1, int a2, int a3, __int64 a4)
{
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v8; // rsi
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v12; // [rsp+38h] [rbp-10h] BYREF

  v6 = (volatile signed __int32 **)sub_18051BAF8(&v11, a4);
  dwindex = *v6;
  *v6 = 0LL;
  v8 = v11;
  v12 = dwindex;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = sub_1800F16B0(1, a2, a3, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v12);
  return v9;
}
