/*
 * XREFs of sub_180542288 @ 0x180542288
 * Callers:
 *     sub_180541DF0 @ 0x180541DF0 (sub_180541DF0.c)
 * Callees:
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

__int64 __fastcall sub_180542288(__int64 a1)
{
  __int64 v1; // rcx
  _OWORD *v2; // rdx
  __int64 *v3; // r8
  __int64 v4; // rax

  sub_1800CBDA0(a1);
  *(_QWORD *)(v1 + 8) = off_18069F9E0;
  *(_QWORD *)v1 = off_18069F698;
  *(_QWORD *)(v1 + 16) = off_1806805D8;
  *(_QWORD *)(v1 + 24) = off_18066A240;
  *(_QWORD *)(v1 + 32) = off_18069F5F0;
  *(_OWORD *)(v1 + 72) = *v2;
  *(_QWORD *)(v1 + 96) = v3[1];
  *(_QWORD *)(v1 + 104) = v3[2];
  v4 = *v3;
  *v3 = 0LL;
  v3[2] = 0LL;
  v3[1] = 0LL;
  *(_QWORD *)(v1 + 88) = v4;
  return v1;
}
