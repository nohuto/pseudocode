/*
 * XREFs of sub_1805085A4 @ 0x1805085A4
 * Callers:
 *     sub_180508450 @ 0x180508450 (sub_180508450.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

__int64 __fastcall sub_1805085A4(__int64 a1, volatile signed __int32 *a2)
{
  ULONGLONG TickCount64; // rax
  unsigned int v5; // esi
  __int64 v6; // rdi
  ULONGLONG v7; // rbp
  __int64 v8; // rbx

  TickCount64 = GetTickCount64();
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = TickCount64;
  v8 = v6 + 48LL * *(_QWORD *)(a1 + 24);
  while ( v6 != v8 )
  {
    if ( (unsigned int)sub_1800C113C(a2, *(volatile signed __int32 **)v6) )
    {
      if ( v7 - *(_QWORD *)(v6 + 40) <= 0x3E8 && (int)++v5 >= 3 )
        break;
    }
    v6 += 48LL;
  }
  return v5;
}
