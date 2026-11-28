/*
 * XREFs of sub_180236940 @ 0x180236940
 * Callers:
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 *     sub_180236360 @ 0x180236360 (sub_180236360.c)
 *     sub_18023662C @ 0x18023662C (sub_18023662C.c)
 * Callees:
 *     sub_180234E58 @ 0x180234E58 (sub_180234E58.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 */

__int64 *__fastcall sub_180236940(__int64 *a1, __int64 *a2, int *a3)
{
  unsigned __int64 v6; // rbp
  _QWORD *v7; // rax
  __int64 v8; // r10
  int v9; // esi
  _QWORD *v10; // rax
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // rax
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v6 = sub_180234E58((__int64)a1, (__int64)a3);
  while ( 1 )
  {
    v7 = sub_180236810(a1, &v15, v6);
    if ( v8 == *v7 )
      break;
    if ( *(_DWORD *)(v8 + 16) == *a3 )
    {
      v9 = *a3;
      do
        v10 = sub_180236810(a1, &v15, v6);
      while ( v11 != *v10 && v9 == *(_DWORD *)(v11 + 16) );
      if ( v12 != v11 )
      {
        *a2 = v12;
        a2[1] = v11;
        return a2;
      }
      break;
    }
  }
  v13 = *a1;
  *a2 = *a1;
  a2[1] = v13;
  return a2;
}
