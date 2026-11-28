/*
 * XREFs of sub_18002A200 @ 0x18002A200
 * Callers:
 *     sub_18002A1A0 @ 0x18002A1A0 (sub_18002A1A0.c)
 * Callees:
 *     sub_18002A314 @ 0x18002A314 (sub_18002A314.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18002A200(int a1, __int64 a2)
{
  __int64 dwindex; // rbx
  void *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  dwindex = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
    dwindex = sub_18002A314(v5, a2);
  v9 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  v7 = sub_1800F16B0(a1, 0, CurrentThreadId, 0, dwindex, APTTYPE_STA);
  sub_18013290C(&v9);
  return v7;
}
