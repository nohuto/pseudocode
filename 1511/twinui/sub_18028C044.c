/*
 * XREFs of sub_18028C044 @ 0x18028C044
 * Callers:
 *     sub_18028B600 @ 0x18028B600 (sub_18028B600.c)
 * Callees:
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 *     sub_18028AD68 @ 0x18028AD68 (sub_18028AD68.c)
 *     sub_18028B8F4 @ 0x18028B8F4 (sub_18028B8F4.c)
 */

__int64 *__fastcall sub_18028C044(__int64 *a1, __int64 *a2, volatile signed __int32 **a3)
{
  unsigned __int64 v6; // r15
  volatile signed __int32 **i; // rbx
  __int64 v8; // rcx
  volatile signed __int32 **v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v6 = sub_18028B8F4((__int64)a1, a3);
  for ( i = *(volatile signed __int32 ***)(a1[2] + 16 * v6);
        i != (volatile signed __int32 **)*sub_180236810(a1, &v13, v6);
        i = (volatile signed __int32 **)*i )
  {
    if ( !sub_18028AD68(v8, i + 2, a3) )
    {
      v9 = i;
      while ( i != (volatile signed __int32 **)*sub_180236810(a1, &v13, v6) && !sub_18028AD68(v10, a3, i + 2) )
        i = (volatile signed __int32 **)*i;
      if ( v9 != i )
      {
        *a2 = (__int64)v9;
        a2[1] = (__int64)i;
        return a2;
      }
      break;
    }
  }
  v11 = *a1;
  *a2 = *a1;
  a2[1] = v11;
  return a2;
}
