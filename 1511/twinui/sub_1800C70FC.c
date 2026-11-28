/*
 * XREFs of sub_1800C70FC @ 0x1800C70FC
 * Callers:
 *     sub_18003C0A8 @ 0x18003C0A8 (sub_18003C0A8.c)
 *     sub_18003C3F8 @ 0x18003C3F8 (sub_18003C3F8.c)
 *     sub_18003C750 @ 0x18003C750 (sub_18003C750.c)
 *     sub_18003CAA4 @ 0x18003CAA4 (sub_18003CAA4.c)
 *     sub_18003D56C @ 0x18003D56C (sub_18003D56C.c)
 *     sub_18003DC58 @ 0x18003DC58 (sub_18003DC58.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_1800C7584 @ 0x1800C7584 (sub_1800C7584.c)
 *     sub_1800C7A10 @ 0x1800C7A10 (sub_1800C7A10.c)
 *     sub_1800C7CF0 @ 0x1800C7CF0 (sub_1800C7CF0.c)
 *     sub_1800C801C @ 0x1800C801C (sub_1800C801C.c)
 *     sub_180147A88 @ 0x180147A88 (sub_180147A88.c)
 *     sub_180296CEC @ 0x180296CEC (sub_180296CEC.c)
 *     sub_180296DD4 @ 0x180296DD4 (sub_180296DD4.c)
 *     sub_1802A2B78 @ 0x1802A2B78 (sub_1802A2B78.c)
 *     sub_1802A2C48 @ 0x1802A2C48 (sub_1802A2C48.c)
 *     sub_1803F0130 @ 0x1803F0130 (sub_1803F0130.c)
 *     sub_1803FBC7C @ 0x1803FBC7C (sub_1803FBC7C.c)
 *     sub_1804F6170 @ 0x1804F6170 (sub_1804F6170.c)
 *     sub_18058EAB4 @ 0x18058EAB4 (sub_18058EAB4.c)
 *     sub_18058EB60 @ 0x18058EB60 (sub_18058EB60.c)
 *     sub_18058EC0C @ 0x18058EC0C (sub_18058EC0C.c)
 * Callees:
 *     sub_1800C6FD8 @ 0x1800C6FD8 (sub_1800C6FD8.c)
 */

void __fastcall sub_1800C70FC(__int64 a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6FD8(a1, &v4);
  v2 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v2 + 40) <= 5u )
    *(_QWORD *)(v2 + 8) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  v3 = v4;
  *(_DWORD *)v2 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
