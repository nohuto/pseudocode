/*
 * XREFs of sub_1803F24D4 @ 0x1803F24D4
 * Callers:
 *     sub_1803F29A0 @ 0x1803F29A0 (sub_1803F29A0.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803F2628 @ 0x1803F2628 (sub_1803F2628.c)
 */

__int64 __fastcall sub_1803F24D4(int a1, __int64 a2)
{
  volatile signed __int32 *dwindex; // rbx
  void *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  volatile signed __int32 *v9; // [rsp+50h] [rbp+18h] BYREF

  dwindex = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
    dwindex = (volatile signed __int32 *)sub_1803F2628(v5, a2);
  v9 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  v7 = sub_1800F16B0(a1, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v9);
  return v7;
}
