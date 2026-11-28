/*
 * XREFs of sub_1804D4748 @ 0x1804D4748
 * Callers:
 *     sub_1804D5B80 @ 0x1804D5B80 (sub_1804D5B80.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804D45BC @ 0x1804D45BC (sub_1804D45BC.c)
 */

__int64 __fastcall sub_1804D4748(__int64 a1, int a2, __int64 a3, _OWORD *a4)
{
  volatile signed __int32 **v5; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v7; // rsi
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v11; // [rsp+38h] [rbp-10h] BYREF

  v5 = (volatile signed __int32 **)sub_1804D45BC(&v10, a4);
  dwindex = *v5;
  *v5 = 0LL;
  v7 = v10;
  v11 = dwindex;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = sub_1800F16B0(1, a2, 764164251, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v11);
  return v8;
}
