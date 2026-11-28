/*
 * XREFs of sub_1802369F4 @ 0x1802369F4
 * Callers:
 *     sub_180236100 @ 0x180236100 (sub_180236100.c)
 *     sub_180236360 @ 0x180236360 (sub_180236360.c)
 *     sub_18023662C @ 0x18023662C (sub_18023662C.c)
 * Callees:
 *     sub_180236040 @ 0x180236040 (sub_180236040.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 *     sub_18023683C @ 0x18023683C (sub_18023683C.c)
 */

__int64 *__fastcall sub_1802369F4(__int64 *a1, __int64 *a2, int *a3)
{
  unsigned __int64 v6; // rbp
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r10
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 v16; // [rsp+30h] [rbp+8h] BYREF

  v6 = sub_18023683C((__int64)a1, a3);
  while ( 1 )
  {
    v7 = sub_180236810(a1, &v16, v6);
    if ( v9 == *v7 )
      break;
    if ( !sub_180236040(v8, (int *)(v9 + 16), a3) )
    {
      do
        v10 = sub_180236810(a1, &v16, v6);
      while ( v12 != *v10 && !sub_180236040(v11, a3, (_DWORD *)(v12 + 16)) );
      if ( v13 != v12 )
      {
        *a2 = v13;
        a2[1] = v12;
        return a2;
      }
      break;
    }
  }
  v14 = *a1;
  *a2 = *a1;
  a2[1] = v14;
  return a2;
}
