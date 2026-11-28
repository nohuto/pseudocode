/*
 * XREFs of sub_18024B528 @ 0x18024B528
 * Callers:
 *     sub_18024B170 @ 0x18024B170 (sub_18024B170.c)
 *     sub_18024B494 @ 0x18024B494 (sub_18024B494.c)
 *     sub_18024BCC4 @ 0x18024BCC4 (sub_18024BCC4.c)
 *     sub_18024C1EC @ 0x18024C1EC (sub_18024C1EC.c)
 *     sub_18024D1DC @ 0x18024D1DC (sub_18024D1DC.c)
 *     sub_18024D2B4 @ 0x18024D2B4 (sub_18024D2B4.c)
 *     sub_18024DF30 @ 0x18024DF30 (sub_18024DF30.c)
 *     sub_18024E35C @ 0x18024E35C (sub_18024E35C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18024A47C @ 0x18024A47C (sub_18024A47C.c)
 *     sub_1804C8FAC @ 0x1804C8FAC (sub_1804C8FAC.c)
 */

__int64 __fastcall sub_18024B528(_QWORD *a1, const WCHAR *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  const WCHAR *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  LPCWCH v11; // [rsp+70h] [rbp+30h] BYREF
  LPCWCH v12; // [rsp+78h] [rbp+38h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v5 = sub_1800C58B0((__int64)&v8, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 )
  {
    v12 = a2;
    if ( (unsigned int)sub_18024A47C(a1, v4, &v12, (unsigned __int64 *)&v11) == -2147319765 )
    {
      v11 = v8;
      sub_18024A47C(a1, v6, &v11, (unsigned __int64 *)&v12);
      v5 = sub_1804C8FAC(a1, &v11, v12);
      if ( v5 >= 0 )
      {
        v8 = 0LL;
        v10 = 0LL;
        v9 = 0LL;
      }
    }
  }
  sub_1800C57DC((__int64)&v8);
  return (unsigned int)v5;
}
