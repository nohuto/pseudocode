/*
 * XREFs of sub_1805C56B0 @ 0x1805C56B0
 * Callers:
 *     sub_1805C31E4 @ 0x1805C31E4 (sub_1805C31E4.c)
 * Callees:
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 *     sub_1802C92AC @ 0x1802C92AC (sub_1802C92AC.c)
 *     sub_180308AEC @ 0x180308AEC (sub_180308AEC.c)
 *     sub_1805C5820 @ 0x1805C5820 (sub_1805C5820.c)
 */

__int64 *__fastcall sub_1805C56B0(__int64 a1, int *a2, __int64 a3, int a4)
{
  _QWORD *v8; // rax
  int v9; // r8d
  int *v10; // rdx
  int *v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  int v14; // r8d
  __int64 *result; // rax
  __int64 v16; // rcx
  __int64 v17; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v18; // [rsp+68h] [rbp+38h] BYREF

  v8 = (_QWORD *)sub_1805C5820(a1, (unsigned int)&v17, a3, *(_DWORD *)(a1 + 100), a3);
  v9 = *(_DWORD *)a1;
  v10 = a2;
  *(_QWORD *)(a1 + 4) = *v8;
  *(_DWORD *)(a1 + 180) = 6;
  if ( !a2 )
    v10 = &dword_18075DFA0;
  v11 = sub_180286080((int *)&v17, v10, v9, 100);
  v12 = *(_DWORD *)(a1 + 4);
  v13 = *(_QWORD *)v11;
  *(_QWORD *)(a1 + 172) = v13;
  *(_QWORD *)(a1 + 28) = v13;
  *(_QWORD *)(a1 + 20) = v13;
  *(_QWORD *)(a1 + 12) = v13;
  *(_QWORD *)(a1 + 60) = 0x100000001LL;
  *(_QWORD *)(a1 + 52) = 0x100000001LL;
  *(_QWORD *)(a1 + 44) = 0x100000001LL;
  HIDWORD(v17) = dword_18075DFA0 + v12;
  LODWORD(v17) = 1;
  *(_QWORD *)(a1 + 76) = v17;
  LODWORD(v17) = *(_DWORD *)(a1 + 52);
  HIDWORD(v17) = *(_DWORD *)(a1 + 20);
  *(_QWORD *)(a1 + 88) = v17;
  *(_DWORD *)(a1 + 116) = 1;
  result = (__int64 *)sub_1805C5820(a1, (unsigned int)&v17, v14, 0, a3);
  v16 = *result;
  *(_QWORD *)(a1 + 164) = *result;
  *(_BYTE *)(a1 + 132) = 1;
  *(_BYTE *)(a1 + 189) = 1;
  if ( a4 )
  {
    *(_DWORD *)(a1 + 184) = sub_1802C92AC(
                              v16,
                              (const WCHAR *)L"Layout_SummaryGridMaximumRowCount",
                              *(_DWORD *)(a1 + 180));
    v18 = 1;
    result = (__int64 *)sub_180308AEC((unsigned int *)(a1 + 184), &v18, (unsigned int *)&unk_1806DC008);
    *(_DWORD *)(a1 + 184) = (_DWORD)result;
  }
  else
  {
    *(_DWORD *)(a1 + 184) = 1;
  }
  return result;
}
