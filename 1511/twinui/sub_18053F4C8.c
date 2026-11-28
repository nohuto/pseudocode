/*
 * XREFs of sub_18053F4C8 @ 0x18053F4C8
 * Callers:
 *     sub_18053FD60 @ 0x18053FD60 (sub_18053FD60.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18053F698 @ 0x18053F698 (sub_18053F698.c)
 */

__int64 __fastcall sub_18053F4C8(__int64 a1, int a2, volatile signed __int32 *a3, __int64 a4)
{
  volatile signed __int32 *dwindex; // rbx
  void *v7; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v9; // ebx
  volatile signed __int32 *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  dwindex = 0LL;
  v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
    dwindex = (volatile signed __int32 *)sub_18053F698(v7, a4);
  v11 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  v9 = sub_1800F16B0(3, 0, CurrentThreadId, a2, (__int64)dwindex, 0LL);
  sub_18013290C(&v11);
  return v9;
}
