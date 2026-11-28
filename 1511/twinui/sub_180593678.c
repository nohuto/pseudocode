/*
 * XREFs of sub_180593678 @ 0x180593678
 * Callers:
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805935E0 @ 0x1805935E0 (sub_1805935E0.c)
 */

__int64 __fastcall sub_180593678(__int64 a1, __int64 a2)
{
  volatile signed __int32 **v2; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v4; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  volatile signed __int32 *v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = (volatile signed __int32 **)sub_1805935E0(&v8, a2);
  dwindex = *v2;
  *v2 = 0LL;
  v4 = v8;
  v9 = dwindex;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = sub_1800F16B0(0, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v9);
  return v6;
}
