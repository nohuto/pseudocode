/*
 * XREFs of sub_18011C138 @ 0x18011C138
 * Callers:
 *     sub_18011CC78 @ 0x18011CC78 (sub_18011CC78.c)
 * Callees:
 *     sub_18011C200 @ 0x18011C200 (sub_18011C200.c)
 */

__int64 __fastcall sub_18011C138(__int64 a1)
{
  __int64 result; // rax

  sub_18011C200();
  *(_QWORD *)a1 = off_18060F500;
  *(_QWORD *)(a1 + 32) = off_18060F498;
  *(_QWORD *)(a1 + 40) = off_18060F478;
  *(_QWORD *)(a1 + 80) = off_18060F430;
  *(_QWORD *)(a1 + 104) = off_18060F3B0;
  InitializeSRWLock((PSRWLOCK)(a1 + 120));
  result = a1;
  *(_BYTE *)(a1 + 128) = 0;
  return result;
}
