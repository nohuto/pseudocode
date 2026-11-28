/*
 * XREFs of sub_180236078 @ 0x180236078
 * Callers:
 *     sub_1802345F0 @ 0x1802345F0 (sub_1802345F0.c)
 *     sub_180234840 @ 0x180234840 (sub_180234840.c)
 *     sub_1802350E0 @ 0x1802350E0 (sub_1802350E0.c)
 * Callees:
 *     sub_180234E58 @ 0x180234E58 (sub_180234E58.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 */

__int64 __fastcall sub_180236078(__int64 a1, int a2, _BYTE *a3)
{
  __int64 *v3; // rbx
  unsigned int v6; // esi
  unsigned __int64 v7; // r11
  _QWORD *v8; // rax
  __int64 v9; // r10
  char v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  v3 = (__int64 *)(a1 + 104);
  *a3 = 0;
  v6 = 1168;
  v7 = sub_180234E58(a1 + 104, (__int64)&v12);
  while ( 1 )
  {
    v8 = (_QWORD *)sub_180236810(v3, &v11, v7);
    if ( v9 == *v8 )
      break;
    if ( a2 == *(_DWORD *)(v9 + 16) )
      goto LABEL_6;
  }
  v9 = *v3;
LABEL_6:
  if ( v9 != *v3 )
  {
    v6 = 0;
    *a3 = *(_BYTE *)(v9 + 56);
  }
  return v6;
}
