/*
 * XREFs of sub_1802DF47C @ 0x1802DF47C
 * Callers:
 *     sub_1802DF638 @ 0x1802DF638 (sub_1802DF638.c)
 * Callees:
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

__int64 __fastcall sub_1802DF47C(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  int v3; // r8d
  __int64 v4; // rdx
  int v5; // r9d

  sub_1800CBDA0(a1);
  *(_QWORD *)(v1 + 8) = off_18069F9E0;
  *(_QWORD *)v1 = off_180671150;
  *(_QWORD *)(v1 + 16) = off_1806805D8;
  *(_QWORD *)(v1 + 24) = off_18066A240;
  *(_QWORD *)(v1 + 32) = off_18069F5F0;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_QWORD *)(v1 + 120) = 0LL;
  *(_QWORD *)(v1 + 128) = 0LL;
  result = v1;
  *(_DWORD *)(v1 + 136) = v3;
  *(_QWORD *)(v1 + 144) = v4;
  *(_DWORD *)(v1 + 152) = v5;
  return result;
}
