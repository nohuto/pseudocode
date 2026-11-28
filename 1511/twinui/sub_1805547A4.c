/*
 * XREFs of sub_1805547A4 @ 0x1805547A4
 * Callers:
 *     sub_180553DB4 @ 0x180553DB4 (sub_180553DB4.c)
 *     sub_180553E38 @ 0x180553E38 (sub_180553E38.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805539F0 @ 0x1805539F0 (sub_1805539F0.c)
 *     sub_180553A7C @ 0x180553A7C (sub_180553A7C.c)
 *     sub_180553B48 @ 0x180553B48 (sub_180553B48.c)
 *     sub_1805541D0 @ 0x1805541D0 (sub_1805541D0.c)
 *     sub_1805677E8 @ 0x1805677E8 (sub_1805677E8.c)
 *     sub_180567AA0 @ 0x180567AA0 (sub_180567AA0.c)
 */

__int64 __fastcall sub_1805547A4(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  int v5; // edi
  _DWORD v7[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v8[7]; // [rsp+30h] [rbp-D0h] BYREF
  int v9; // [rsp+6Ch] [rbp-94h]
  int v10; // [rsp+70h] [rbp-90h]
  int v11; // [rsp+74h] [rbp-8Ch]
  int v12; // [rsp+F0h] [rbp-10h]

  if ( (dword_18075F600 & 0x80000) != 0 )
    sub_1800E4BC4(qword_18075F5C0, &stru_18065ABB0);
  v4 = 0;
  *a2 = 0;
  sub_1805539F0((__int64)v8);
  v5 = sub_1805541D0((__int64)v8, a1);
  if ( v5 >= 0 )
  {
    v5 = sub_1805677E8(v8, v7);
    if ( v5 >= 0 )
    {
      v11 = 1;
      if ( !v7[0] && (v9 || v10 && v12) )
        v5 = sub_180553B48((__int64)v8, v7);
      if ( v5 >= 0 )
      {
        if ( !v7[0] )
        {
          v5 = sub_180567AA0(v8);
          if ( v5 >= 0 )
            sub_1805677E8(v8, v7);
        }
        LOBYTE(v4) = v7[0] == 1;
        *a2 = v4;
      }
    }
  }
  if ( (dword_18075F600 & 0x80000) != 0 )
    sub_1800E4BC4(qword_18075F5C0, &stru_180659320);
  sub_180553A7C(v8);
  return (unsigned int)v5;
}
