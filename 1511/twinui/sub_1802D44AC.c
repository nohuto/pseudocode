/*
 * XREFs of sub_1802D44AC @ 0x1802D44AC
 * Callers:
 *     sub_1802D46C0 @ 0x1802D46C0 (sub_1802D46C0.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1802D44AC(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  volatile signed __int32 *dwindex; // rdi
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  dwindex = 0LL;
  v5 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( v5 )
  {
    sub_1800E9440((__int64)v5);
    dwindex = v6;
    *(_QWORD *)v6 = off_18066F0E8;
  }
  v9 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  sub_1800F16B0(1, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v9);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
