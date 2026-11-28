/*
 * XREFs of sub_1802D5824 @ 0x1802D5824
 * Callers:
 *     sub_18030E550 @ 0x18030E550 (sub_18030E550.c)
 *     sub_180313CB0 @ 0x180313CB0 (sub_180313CB0.c)
 *     sub_1803146B0 @ 0x1803146B0 (sub_1803146B0.c)
 *     sub_1803269F8 @ 0x1803269F8 (sub_1803269F8.c)
 *     sub_180332044 @ 0x180332044 (sub_180332044.c)
 *     sub_1803320C4 @ 0x1803320C4 (sub_1803320C4.c)
 *     sub_18033A30C @ 0x18033A30C (sub_18033A30C.c)
 *     sub_18034CE50 @ 0x18034CE50 (sub_18034CE50.c)
 *     sub_180355060 @ 0x180355060 (sub_180355060.c)
 *     sub_18039F1E0 @ 0x18039F1E0 (sub_18039F1E0.c)
 *     sub_1803BC3F0 @ 0x1803BC3F0 (sub_1803BC3F0.c)
 *     sub_1804AE4F8 @ 0x1804AE4F8 (sub_1804AE4F8.c)
 *     sub_1804B1F98 @ 0x1804B1F98 (sub_1804B1F98.c)
 *     sub_1805A850C @ 0x1805A850C (sub_1805A850C.c)
 *     sub_1805CF5C8 @ 0x1805CF5C8 (sub_1805CF5C8.c)
 *     sub_1805D13F8 @ 0x1805D13F8 (sub_1805D13F8.c)
 *     sub_1805D2810 @ 0x1805D2810 (sub_1805D2810.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_1802D5824(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)*a1 + 64LL))(*a1, a2, a3, a4);
  return result;
}
