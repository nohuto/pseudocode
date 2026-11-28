/*
 * XREFs of sub_1805C7370 @ 0x1805C7370
 * Callers:
 *     sub_1805C6B80 @ 0x1805C6B80 (sub_1805C6B80.c)
 *     sub_1805C7110 @ 0x1805C7110 (sub_1805C7110.c)
 * Callees:
 *     sub_1805C6FA0 @ 0x1805C6FA0 (sub_1805C6FA0.c)
 *     sub_1805C727C @ 0x1805C727C (sub_1805C727C.c)
 *     sub_1805C7438 @ 0x1805C7438 (sub_1805C7438.c)
 *     sub_1805C7514 @ 0x1805C7514 (sub_1805C7514.c)
 *     sub_1805C77FC @ 0x1805C77FC (sub_1805C77FC.c)
 *     sub_1805C7A14 @ 0x1805C7A14 (sub_1805C7A14.c)
 *     sub_1805C7C1C @ 0x1805C7C1C (sub_1805C7C1C.c)
 */

__int64 __fastcall sub_1805C7370(__int64 a1, char a2, int a3)
{
  bool v5; // di
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *v9; // r14
  _DWORD *v10; // rbp
  __int64 v11; // rdx

  v5 = a3 != 0;
  *(_DWORD *)(a1 + 184) = 0;
  v6 = sub_1805C7514(a1, &qword_18060AA78);
  v9 = (char *)(v8 + 164);
  v10 = (_DWORD *)v6;
  if ( (*(_BYTE *)(v8 + 164) & 0x20) != 0 && (LOBYTE(v7) = v5, (unsigned __int8)sub_1805C7438(v8, v7)) )
    sub_1805C6FA0(v10, *(void **)(a1 + 72), *v9, v9);
  else
    sub_1805C727C((__int64)v10);
  if ( (a2 & 1) != 0 )
  {
    LOBYTE(v11) = v5;
    sub_1805C7C1C(a1, v11);
  }
  if ( (a2 & 2) != 0 )
  {
    LOBYTE(v11) = v5;
    sub_1805C77FC(a1, v11);
  }
  if ( (a2 & 4) != 0 )
  {
    LOBYTE(v11) = v5;
    sub_1805C7A14(a1, v11);
  }
  return 0LL;
}
