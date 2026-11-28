/*
 * XREFs of sub_180005CE0 @ 0x180005CE0
 * Callers:
 *     sub_18002DBC0 @ 0x18002DBC0 (sub_18002DBC0.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 */

void __fastcall sub_180005CE0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi

  v3 = *(_QWORD *)(a1 + 128);
  v4 = v3 + 32LL * *(_QWORD *)(a1 + 136);
  while ( v3 != v4 )
  {
    if ( (unsigned int)sub_1800C113C(a2, *(_QWORD *)(v3 + 24)) )
    {
      sub_1801357AC(v3 + 24);
      return;
    }
    v3 += 32LL;
  }
}
