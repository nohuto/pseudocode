/*
 * XREFs of sub_18024B494 @ 0x18024B494
 * Callers:
 *     sub_18024BCC4 @ 0x18024BCC4 (sub_18024BCC4.c)
 *     sub_18024C1EC @ 0x18024C1EC (sub_18024C1EC.c)
 * Callees:
 *     sub_18024A47C @ 0x18024A47C (sub_18024A47C.c)
 *     sub_18024B528 @ 0x18024B528 (sub_18024B528.c)
 */

__int64 __fastcall sub_18024B494(__int64 a1, const WCHAR *a2)
{
  int v3; // edi
  __int64 v5; // rbx
  __int64 v6; // rbx
  LPCWCH v8; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v3 = 0;
  if ( (unsigned int)sub_18024A47C((_QWORD *)(a1 + 16), (__int64)a2, &v8, &v9) == -2147319765 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a2[v5] );
    v6 = v5 + 1;
    if ( (unsigned __int64)(v6 + *(_QWORD *)(a1 + 72)) <= 0x800 )
    {
      v3 = sub_18024B528(a1 + 16, a2);
      if ( v3 >= 0 )
        *(_QWORD *)(a1 + 72) += v6;
    }
    else
    {
      return (unsigned int)-2147024774;
    }
  }
  return (unsigned int)v3;
}
