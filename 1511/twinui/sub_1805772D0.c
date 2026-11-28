/*
 * XREFs of sub_1805772D0 @ 0x1805772D0
 * Callers:
 *     sub_180578AA4 @ 0x180578AA4 (sub_180578AA4.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1805772D0(__int64 a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *dwindex; // rdi
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  volatile signed __int32 *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  dwindex = 0LL;
  v3 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    sub_1800E9440((__int64)v3);
    dwindex = v4;
    *(_QWORD *)v4 = off_1806A06C8;
  }
  v8 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  v6 = sub_1800F16B0(1, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v8);
  return v6;
}
