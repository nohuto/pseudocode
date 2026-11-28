/*
 * XREFs of sub_180439FC8 @ 0x180439FC8
 * Callers:
 *     sub_180439858 @ 0x180439858 (sub_180439858.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180594A14 @ 0x180594A14 (sub_180594A14.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180439FC8(_QWORD *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // r8
  _QWORD v6[3]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v7; // [rsp+40h] [rbp-10h]

  v2 = (_QWORD *)a1[1];
  v7 = 0LL;
  v6[0] = off_18061E630;
  v6[1] = *v2;
  v7 = v6;
  v3 = *a1;
  sub_1800CA7D0((__int64 *)(*a1 + 328LL));
  return ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64, __int64, __int64))sub_180594A14)(
           *(_QWORD *)(*a1 + 312LL),
           v6,
           v4,
           v3 + 328,
           -2LL);
}
