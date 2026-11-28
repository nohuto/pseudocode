/*
 * XREFs of sub_18004EDD0 @ 0x18004EDD0
 * Callers:
 *     sub_18004EC4C @ 0x18004EC4C (sub_18004EC4C.c)
 * Callees:
 *     sub_18004EF0C @ 0x18004EF0C (sub_18004EF0C.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18004EDD0(__int64 a1, __int64 a2)
{
  _QWORD *dwindex; // rdi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  _QWORD *v9; // [rsp+50h] [rbp+18h] BYREF

  dwindex = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E9440(v4);
    *v5 = off_18060DDF0;
    sub_18004EF0C(v5 + 2, a2);
    dwindex = v5;
  }
  v9 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  v7 = sub_1800F16B0(1, 0, CurrentThreadId, 0, (DWORD)dwindex, APTTYPE_STA);
  sub_18013290C(&v9);
  return v7;
}
