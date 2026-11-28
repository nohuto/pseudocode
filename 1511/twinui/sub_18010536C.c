/*
 * XREFs of sub_18010536C @ 0x18010536C
 * Callers:
 *     sub_180129C58 @ 0x180129C58 (sub_180129C58.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_180105084 @ 0x180105084 (sub_180105084.c)
 *     sub_180129874 @ 0x180129874 (sub_180129874.c)
 */

__int64 __fastcall sub_18010536C(__int64 a1)
{
  char v2; // al
  int *v3; // rdi
  int *v4; // rdi
  bool v6; // [rsp+30h] [rbp+8h] BYREF
  bool v7; // [rsp+38h] [rbp+10h] BYREF

  sub_180129874();
  *(_QWORD *)a1 = off_1806071E0;
  *(_QWORD *)(a1 + 32) = off_180604890;
  *(_QWORD *)(a1 + 40) = off_1806080E0;
  *(_QWORD *)(a1 + 80) = off_180605E00;
  *(_QWORD *)(a1 + 88) = off_180605988;
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 120));
  *(_DWORD *)(a1 + 168) = _InterlockedIncrement(&dword_18075A1E4);
  InitializeSRWLock((PSRWLOCK)(a1 + 176));
  *(_WORD *)(a1 + 184) = 0;
  v2 = sub_1800C8AB4();
  *(_DWORD *)(a1 + 187) = 0;
  *(_BYTE *)(a1 + 191) = 0;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 208) = 0;
  v3 = (int *)&unk_18060A800;
  *(_BYTE *)(a1 + 186) = v2;
  do
  {
    sub_180105084((RTL_SRWLOCK *)a1, *v3, &v6);
    v3 += 14;
  }
  while ( v3 != (int *)&unk_18060A988 );
  v4 = (int *)&unk_18060A990;
  do
  {
    sub_180105084((RTL_SRWLOCK *)a1, *v4, &v7);
    v4 += 10;
  }
  while ( v4 != (int *)L"Policy" );
  return a1;
}
