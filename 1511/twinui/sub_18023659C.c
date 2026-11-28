/*
 * XREFs of sub_18023659C @ 0x18023659C
 * Callers:
 *     sub_180235290 @ 0x180235290 (sub_180235290.c)
 * Callees:
 *     sub_180234E58 @ 0x180234E58 (sub_180234E58.c)
 *     sub_18023662C @ 0x18023662C (sub_18023662C.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 */

__int64 __fastcall sub_18023659C(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rbx
  unsigned __int64 v5; // r11
  _QWORD *v6; // rax
  __int64 v7; // r10
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = (__int64 *)(a1 + 104);
  v10 = a2;
  v5 = sub_180234E58(a1 + 104, (__int64)&v10);
  while ( 1 )
  {
    v6 = (_QWORD *)sub_180236810(v2, &v9, v5);
    if ( v7 == *v6 )
      break;
    if ( a2 == *(_DWORD *)(v7 + 16) )
      goto LABEL_6;
  }
  v7 = *v2;
LABEL_6:
  if ( v7 != *v2 )
    v9 = *(_QWORD *)(v7 + 24);
  return sub_18023662C(a1, &v9, a2);
}
