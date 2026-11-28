/*
 * XREFs of sub_18051B138 @ 0x18051B138
 * Callers:
 *     sub_18051B820 @ 0x18051B820 (sub_18051B820.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051AE10 @ 0x18051AE10 (sub_18051AE10.c)
 */

__int64 __fastcall sub_18051B138(__int64 *a1)
{
  volatile signed __int32 **v2; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v4; // rsi
  DWORD CurrentThreadId; // eax
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v9; // [rsp+60h] [rbp+18h] BYREF

  sub_1800B7AE8(&v8, a1);
  v2 = (volatile signed __int32 **)sub_18051AE10(&v7, &v8);
  dwindex = *v2;
  *v2 = 0LL;
  v4 = v7;
  v9 = dwindex;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  sub_1800F16B0(3, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v9);
  sub_180008184(&v8);
  return sub_180008184(a1);
}
