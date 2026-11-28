/*
 * XREFs of sub_180235A08 @ 0x180235A08
 * Callers:
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 *     sub_180234ED4 @ 0x180234ED4 (sub_180234ED4.c)
 * Callees:
 *     sub_180234E58 @ 0x180234E58 (sub_180234E58.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 */

_QWORD *__fastcall sub_180235A08(_QWORD *a1, _QWORD *a2, _DWORD *a3)
{
  unsigned __int64 v6; // rbp
  _QWORD *v7; // rax
  __int64 v8; // r11
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v6 = sub_180234E58((__int64)a1, (__int64)a3);
  while ( 1 )
  {
    v7 = (_QWORD *)sub_180236810(a1, &v10, v6);
    if ( v8 == *v7 )
      break;
    if ( *(_DWORD *)(v8 + 16) == *a3 )
    {
      *a2 = v8;
      return a2;
    }
  }
  *a2 = *a1;
  return a2;
}
