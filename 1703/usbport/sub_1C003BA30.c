/*
 * XREFs of sub_1C003BA30 @ 0x1C003BA30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000619C @ 0x1C000619C (sub_1C000619C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014DB0 @ 0x1C0014DB0 (sub_1C0014DB0.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 */

__int64 __fastcall sub_1C003BA30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  ULONG_PTR v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+88h] [rbp+28h] BYREF
  __int64 v14; // [rsp+90h] [rbp+30h] BYREF

  v14 = a3;
  v13 = a2;
  sub_1C0014520(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x48706950u);
  v9 = a6;
  sub_1C0014520(a6, *(_DWORD *)(a6 + 16), 0x50456368u);
  sub_1C000619C(a1, a4, v9, &stru_1C0044210, a7, (__int64)&v13, v11, (__int64)&v14, v12, v14, 40);
  HIDWORD(a6) = *(unsigned __int16 *)(v9 + 426);
  LODWORD(a6) = 258;
  sub_1C0014DB0(a4, a1, (unsigned __int8 *)&a6, 0LL, 0, 0LL, &BugCheckParameter2);
  return sub_1C0015424(v14, BugCheckParameter2);
}
