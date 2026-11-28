/*
 * XREFs of sub_18043ECE4 @ 0x18043ECE4
 * Callers:
 *     sub_180440CB0 @ 0x180440CB0 (sub_180440CB0.c)
 *     sub_180440DD8 @ 0x180440DD8 (sub_180440DD8.c)
 *     sub_180442700 @ 0x180442700 (sub_180442700.c)
 *     sub_1804427F4 @ 0x1804427F4 (sub_1804427F4.c)
 *     sub_180442AA0 @ 0x180442AA0 (sub_180442AA0.c)
 *     sub_180442CC0 @ 0x180442CC0 (sub_180442CC0.c)
 *     sub_180442D70 @ 0x180442D70 (sub_180442D70.c)
 *     sub_180442E10 @ 0x180442E10 (sub_180442E10.c)
 *     sub_180442EB0 @ 0x180442EB0 (sub_180442EB0.c)
 *     sub_180442F40 @ 0x180442F40 (sub_180442F40.c)
 *     sub_180442FD0 @ 0x180442FD0 (sub_180442FD0.c)
 *     sub_180443070 @ 0x180443070 (sub_180443070.c)
 *     sub_180443180 @ 0x180443180 (sub_180443180.c)
 *     sub_1804434E0 @ 0x1804434E0 (sub_1804434E0.c)
 *     sub_1804456C0 @ 0x1804456C0 (sub_1804456C0.c)
 *     sub_180446F80 @ 0x180446F80 (sub_180446F80.c)
 *     sub_180447038 @ 0x180447038 (sub_180447038.c)
 *     sub_1804470D8 @ 0x1804470D8 (sub_1804470D8.c)
 *     sub_1804472A0 @ 0x1804472A0 (sub_1804472A0.c)
 *     sub_180447340 @ 0x180447340 (sub_180447340.c)
 *     sub_180447400 @ 0x180447400 (sub_180447400.c)
 *     sub_1804474A0 @ 0x1804474A0 (sub_1804474A0.c)
 *     sub_180447530 @ 0x180447530 (sub_180447530.c)
 *     sub_180447620 @ 0x180447620 (sub_180447620.c)
 *     sub_1804477F0 @ 0x1804477F0 (sub_1804477F0.c)
 *     sub_1804478E0 @ 0x1804478E0 (sub_1804478E0.c)
 *     sub_18044A37C @ 0x18044A37C (sub_18044A37C.c)
 *     sub_18044A5F4 @ 0x18044A5F4 (sub_18044A5F4.c)
 *     sub_18044A684 @ 0x18044A684 (sub_18044A684.c)
 *     sub_18044A8C0 @ 0x18044A8C0 (sub_18044A8C0.c)
 *     sub_18044A960 @ 0x18044A960 (sub_18044A960.c)
 *     sub_18044AA00 @ 0x18044AA00 (sub_18044AA00.c)
 *     sub_18044AAF0 @ 0x18044AAF0 (sub_18044AAF0.c)
 *     sub_18044ADE0 @ 0x18044ADE0 (sub_18044ADE0.c)
 *     sub_18044C26C @ 0x18044C26C (sub_18044C26C.c)
 *     sub_18044C4D0 @ 0x18044C4D0 (sub_18044C4D0.c)
 *     sub_18044CAF0 @ 0x18044CAF0 (sub_18044CAF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034E20 @ 0x180034E20 (sub_180034E20.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18043ECE4(volatile signed __int32 **a1, __int64 *a2)
{
  int v3; // edi
  __int64 *v4; // rsi
  volatile signed __int32 *v5; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rsi
  volatile signed __int64 *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+48h] [rbp+10h]

  v9 = a2;
  v8 = 0LL;
  v3 = sub_180034E20(a1, &v8);
  if ( v3 >= 0 )
  {
    if ( v8 )
    {
      v4 = v9;
      sub_180008184(v9);
      v3 = (**(__int64 (__fastcall ***)(volatile signed __int64 *, __int128 *, __int64 *))v8)(
             v8,
             &xmmword_1806C95E0,
             v4);
    }
    else
    {
      v3 = -2147467259;
    }
  }
  sub_18010C694(&v8);
  v5 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == sub_18011ABA0 )
      sub_18011ABA0(v5);
    else
      v6(v5);
  }
  return (unsigned int)v3;
}
