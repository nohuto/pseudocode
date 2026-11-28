/*
 * XREFs of sub_18059130C @ 0x18059130C
 * Callers:
 *     sub_180591838 @ 0x180591838 (sub_180591838.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180591278 @ 0x180591278 (sub_180591278.c)
 */

__int64 __fastcall sub_18059130C(__int64 a1, _OWORD *a2)
{
  volatile signed __int32 **v2; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v4; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  volatile signed __int32 *v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = (volatile signed __int32 **)sub_180591278(&v8, a2);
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
  v6 = sub_1800F16B0(1, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v9);
  return v6;
}
