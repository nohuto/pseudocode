/*
 * XREFs of sub_18050C7A8 @ 0x18050C7A8
 * Callers:
 *     sub_18050FDB0 @ 0x18050FDB0 (sub_18050FDB0.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050C3F4 @ 0x18050C3F4 (sub_18050C3F4.c)
 */

__int64 __fastcall sub_18050C7A8(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v6; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx
  volatile signed __int32 *v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v4 = (volatile signed __int32 **)sub_18050C3F4(&v11, a4);
  dwindex = *v4;
  *v4 = 0LL;
  v6 = v11;
  v10 = dwindex;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = sub_1800F16B0(2, 0, CurrentThreadId, 300, (__int64)dwindex, 0LL);
  sub_18013290C(&v10);
  return v8;
}
