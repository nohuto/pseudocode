/*
 * XREFs of sub_1802362C0 @ 0x1802362C0
 * Callers:
 *     sub_180234510 @ 0x180234510 (sub_180234510.c)
 *     sub_1802345F0 @ 0x1802345F0 (sub_1802345F0.c)
 *     sub_180234730 @ 0x180234730 (sub_180234730.c)
 *     sub_180234840 @ 0x180234840 (sub_180234840.c)
 * Callees:
 *     sub_180234E58 @ 0x180234E58 (sub_180234E58.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 */

__int64 __fastcall sub_1802362C0(__int64 a1, int a2, int a3)
{
  __int64 *v3; // rbx
  unsigned int v5; // edi
  int v7; // esi
  int v8; // r14d
  unsigned __int64 v9; // r11
  _QWORD *v10; // rax
  __int64 v11; // r10
  char v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v3 = (__int64 *)(a1 + 104);
  v14 = a3;
  v5 = 0;
  v7 = 1168;
  v8 = 0;
  v9 = sub_180234E58(a1 + 104, (__int64)&v14);
  while ( 1 )
  {
    v10 = (_QWORD *)sub_180236810(v3, &v13, v9);
    if ( v11 == *v10 )
      break;
    if ( a3 == *(_DWORD *)(v11 + 16) )
      goto LABEL_6;
  }
  v11 = *v3;
LABEL_6:
  if ( v11 != *v3 )
  {
    v8 = *(_DWORD *)(v11 + 32);
    v7 = 0;
  }
  if ( a2 != v8 )
    v7 = -2147467259;
  LOBYTE(v5) = v7 >= 0;
  return v5;
}
