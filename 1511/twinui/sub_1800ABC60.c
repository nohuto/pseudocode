/*
 * XREFs of sub_1800ABC60 @ 0x1800ABC60
 * Callers:
 *     sub_1800AAAC0 @ 0x1800AAAC0 (sub_1800AAAC0.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800ABC60(__int64 a1)
{
  _QWORD *dwindex; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  int v6; // ebx
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v9; // [rsp+40h] [rbp+8h] BYREF

  dwindex = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    sub_1800E9440(v3);
    v4[2] = a1;
    *v4 = off_180614420;
    dwindex = v4;
  }
  v9 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  v6 = sub_1800F16B0(3, 0, CurrentThreadId, 0, (DWORD)dwindex, APTTYPE_STA);
  result = sub_18013290C(&v9);
  if ( v6 < 0 )
  {
    result = sub_180145174(
               retaddr,
               237LL,
               "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
               (unsigned int)v6);
    *(_BYTE *)(a1 + 933) = 1;
  }
  return result;
}
