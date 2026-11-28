/*
 * XREFs of sub_180236230 @ 0x180236230
 * Callers:
 *     sub_180234510 @ 0x180234510 (sub_180234510.c)
 *     sub_1802345F0 @ 0x1802345F0 (sub_1802345F0.c)
 *     sub_180234730 @ 0x180234730 (sub_180234730.c)
 *     sub_180234840 @ 0x180234840 (sub_180234840.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180234E58 @ 0x180234E58 (sub_180234E58.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 */

__int64 __fastcall sub_180236230(__int64 a1, int a2, _QWORD *a3)
{
  __int64 *v3; // rbx
  unsigned int v6; // esi
  unsigned __int64 v7; // r11
  _QWORD *v8; // rax
  __int64 v9; // r10
  _QWORD *v10; // rbx
  char v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  *a3 = 0LL;
  v3 = (__int64 *)(a1 + 104);
  v6 = 1168;
  v7 = sub_180234E58(a1 + 104, (__int64)&v13);
  while ( 1 )
  {
    v8 = (_QWORD *)sub_180236810(v3, &v12, v7);
    if ( v9 == *v8 )
      break;
    if ( a2 == *(_DWORD *)(v9 + 16) )
      goto LABEL_6;
  }
  v9 = *v3;
LABEL_6:
  if ( v9 != *v3 )
  {
    v10 = (_QWORD *)(v9 + 40);
    sub_180007414((_QWORD *)(v9 + 40));
    v6 = 0;
    *a3 = *v10;
  }
  return v6;
}
