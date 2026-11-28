/*
 * XREFs of sub_180486F50 @ 0x180486F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D448 @ 0x18010D448 (sub_18010D448.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18045E558 @ 0x18045E558 (sub_18045E558.c)
 *     sub_180479BF4 @ 0x180479BF4 (sub_180479BF4.c)
 *     sub_180484180 @ 0x180484180 (sub_180484180.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180486F50(__int64 a1, __int64 a2)
{
  _QWORD v4[40]; // [rsp+30h] [rbp-158h] BYREF

  sub_180479BF4(v4, a2);
  sub_18045E558(a1, a2, 1);
  IUnknown_SetSite(*(IUnknown **)(a1 + 1392), 0LL);
  sub_180008184((__int64 *)(a1 + 1392));
  sub_180484180(
    (__int64)v4,
    (*(_BYTE *)(*(_QWORD *)(a1 + 376) + 12LL) & 2) != 0,
    *(_DWORD *)(a2 + 8),
    **(_DWORD **)(a1 + 376));
  v4[0] = off_1806945D0;
  sub_18010D270((__int64)v4);
  sub_18010D448((__int64)v4);
}
