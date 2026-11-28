/*
 * XREFs of sub_180029774 @ 0x180029774
 * Callers:
 *     sub_18005F5A4 @ 0x18005F5A4 (sub_18005F5A4.c)
 * Callees:
 *     sub_180029844 @ 0x180029844 (sub_180029844.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180029774(int a1, __int64 a2)
{
  __int64 dwindex; // rbx
  void *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  dwindex = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
    dwindex = sub_180029844(v5, a2);
  v9 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  v7 = sub_1800F16B0(a1, 0, CurrentThreadId, 0, dwindex, APTTYPE_STA);
  sub_18013290C(&v9);
  return v7;
}
