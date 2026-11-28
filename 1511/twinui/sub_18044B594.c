/*
 * XREFs of sub_18044B594 @ 0x18044B594
 * Callers:
 *     sub_18044BDE0 @ 0x18044BDE0 (sub_18044BDE0.c)
 *     sub_18044BF80 @ 0x18044BF80 (sub_18044BF80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     sub_180440DA0 @ 0x180440DA0 (sub_180440DA0.c)
 *     sub_18044C26C @ 0x18044C26C (sub_18044C26C.c)
 *     sub_18044C434 @ 0x18044C434 (sub_18044C434.c)
 *     sub_18044C4D0 @ 0x18044C4D0 (sub_18044C4D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044B594(__int64 a1, HSTRING a2, __int64 a3, _DWORD *a4)
{
  int v8; // ebx
  HSTRING v10[5]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+88h] [rbp+38h] BYREF
  PCWSTR v12; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0;
  v10[0] = a2;
  v8 = sub_180113E18(v10, (PCWSTR *)&v11);
  if ( v8 >= 0 )
  {
    if ( (int)sub_180440DA0((int)a1 + 136, v11) < 0 )
    {
      v8 = sub_18044C4D0(a1 + 40);
      if ( v8 >= 0 )
      {
        v12 = 0LL;
        v10[0] = a2;
        v8 = sub_180113E18(v10, &v12);
        if ( v8 >= 0 )
        {
          v11 = 0LL;
          sub_180008184(&v11);
          v8 = sub_18044C434(a1, a3, &v11);
          if ( v8 >= 0 )
          {
            v8 = sub_18044C26C(a1 + 40, v12, v11);
            if ( v8 == -2147024891 )
              *a4 = 2;
          }
          sub_180008184(&v11);
        }
      }
    }
    else
    {
      *a4 = 1;
    }
  }
  return (unsigned int)v8;
}
