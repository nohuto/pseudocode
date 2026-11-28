/*
 * XREFs of sub_180140A14 @ 0x180140A14
 * Callers:
 *     sub_1800D93D0 @ 0x1800D93D0 (sub_1800D93D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180140A14(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 *dwindex; // rdi
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  volatile signed __int32 *v9; // [rsp+50h] [rbp+18h] BYREF

  dwindex = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E9440((__int64)v4);
    *(_QWORD *)v5 = off_180617A20;
    *((_QWORD *)v5 + 2) = *a2;
    sub_180007414((_QWORD *)v5 + 2);
    dwindex = v5;
  }
  v9 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  v7 = sub_1800F16B0(2, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v9);
  return v7;
}
