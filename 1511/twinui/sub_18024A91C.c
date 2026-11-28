/*
 * XREFs of sub_18024A91C @ 0x18024A91C
 * Callers:
 *     sub_18024D1DC @ 0x18024D1DC (sub_18024D1DC.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18024AADC @ 0x18024AADC (sub_18024AADC.c)
 */

__int64 __fastcall sub_18024A91C(__int64 a1, __int64 a2)
{
  volatile signed __int32 *dwindex; // rbx
  void *v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  volatile signed __int32 *v8; // [rsp+50h] [rbp+18h] BYREF

  dwindex = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
    dwindex = (volatile signed __int32 *)sub_18024AADC(v4, a2);
  v8 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  v6 = sub_1800F16B0(3, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v8);
  return v6;
}
