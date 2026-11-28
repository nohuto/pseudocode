/*
 * XREFs of sub_1C00405A0 @ 0x1C00405A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0039038 @ 0x1C0039038 (sub_1C0039038.c)
 */

void __fastcall __noreturn sub_1C00405A0(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        ULONG_PTR BugCheckParameter3)
{
  ULONG_PTR v6; // rbx

  v6 = *(_QWORD *)(a1 - 7128) + 32LL * (unsigned int)(*(_DWORD *)(a1 - 7144) & *(_DWORD *)(a1 - 7136));
  sub_1C0039038(*(_QWORD **)(a1 - 7152), 0, 0LL);
  KeBugCheckEx(0xFEu, 7uLL, v6, BugCheckParameter3, a3);
}
