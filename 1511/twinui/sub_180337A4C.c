/*
 * XREFs of sub_180337A4C @ 0x180337A4C
 * Callers:
 *     sub_180318A18 @ 0x180318A18 (sub_180318A18.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_180305668 @ 0x180305668 (sub_180305668.c)
 *     sub_180323494 @ 0x180323494 (sub_180323494.c)
 */

__int64 __fastcall sub_180337A4C(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = sub_1802EE768(a1 + 216, a1 + 240, &v4);
  if ( v1 >= 0 && v4 )
  {
    v2 = sub_180305668(v4);
    if ( v2 )
    {
      v1 = 0;
      sub_180323494(v2, 1);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v1;
}
