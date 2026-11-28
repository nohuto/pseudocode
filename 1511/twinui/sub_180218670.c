/*
 * XREFs of sub_180218670 @ 0x180218670
 * Callers:
 *     sub_18021C178 @ 0x18021C178 (sub_18021C178.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EA78C @ 0x1801EA78C (sub_1801EA78C.c)
 */

_QWORD *__fastcall sub_180218670(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *result; // rax

  v4 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( v5 )
  {
    sub_1801EA78C((__int64)v5);
    v6[2] = a2;
    *v6 = off_180662588;
    v4 = v6;
    v6[3] = sub_18021A120;
  }
  result = a1;
  *a1 = v4;
  return result;
}
