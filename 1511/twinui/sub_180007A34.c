/*
 * XREFs of sub_180007A34 @ 0x180007A34
 * Callers:
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 * Callees:
 *     sub_1800078D4 @ 0x1800078D4 (sub_1800078D4.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180007A34(__int64 a1, __int64 *a2)
{
  _QWORD *dwindex; // rbx
  _QWORD *v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  _QWORD *v8; // [rsp+50h] [rbp+18h] BYREF

  dwindex = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
    dwindex = sub_1800078D4(v4, a2);
  v8 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  v6 = sub_1800F16B0(2, 0, CurrentThreadId, 0, (DWORD)dwindex, APTTYPE_STA);
  sub_18013290C(&v8);
  return v6;
}
