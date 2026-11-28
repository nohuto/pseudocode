/*
 * XREFs of sub_1802857EC @ 0x1802857EC
 * Callers:
 *     sub_18028528C @ 0x18028528C (sub_18028528C.c)
 *     sub_1802855D0 @ 0x1802855D0 (sub_1802855D0.c)
 *     sub_18028645C @ 0x18028645C (sub_18028645C.c)
 *     sub_1802879D0 @ 0x1802879D0 (sub_1802879D0.c)
 *     sub_18028C5B4 @ 0x18028C5B4 (sub_18028C5B4.c)
 * Callees:
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 */

__int64 __fastcall sub_1802857EC(_QWORD *a1, unsigned int a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  int *v6; // rdi
  int v7; // ecx
  __int64 result; // rax
  char v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = *(_QWORD *)sub_180286080(&v9, a1, a2, 100LL);
  a1[1] = *(_QWORD *)sub_180286080(&v9, a1 + 1, a2, 100LL);
  v4 = (_QWORD *)sub_180286080(&v9, a1 + 2, a2, 100LL);
  v5 = 4LL;
  a1[2] = *v4;
  v6 = (int *)(a1 + 3);
  do
  {
    v7 = a2 * *v6;
    result = (unsigned int)((unsigned __int64)(1374389535LL * v7) >> 32) >> 31;
    *v6++ = v7 / 100;
    --v5;
  }
  while ( v5 );
  return result;
}
