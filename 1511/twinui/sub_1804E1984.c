/*
 * XREFs of sub_1804E1984 @ 0x1804E1984
 * Callers:
 *     sub_1804E121C @ 0x1804E121C (sub_1804E121C.c)
 *     sub_1804E1328 @ 0x1804E1328 (sub_1804E1328.c)
 *     sub_1804E1D74 @ 0x1804E1D74 (sub_1804E1D74.c)
 * Callees:
 *     sub_1804E18D4 @ 0x1804E18D4 (sub_1804E18D4.c)
 *     sub_1804E1A5C @ 0x1804E1A5C (sub_1804E1A5C.c)
 */

__int64 ***__fastcall sub_1804E1984(__int64 ***a1, __int64 ***a2, __int64 **a3, __int64 **a4)
{
  __int64 **v6; // rdx
  __int64 **v7; // rax
  __int64 **v8; // rax
  __int64 *i; // rcx
  __int64 *j; // rdx
  char v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 **v13; // [rsp+40h] [rbp+18h]
  __int64 **v14; // [rsp+48h] [rbp+20h]

  v14 = a4;
  v13 = a3;
  v6 = *a1;
  if ( a3 == (__int64 **)**a1 && a4 == v6 )
  {
    sub_1804E18D4((__int64)a1, v6[1]);
    (*a1)[1] = (__int64 *)*a1;
    **a1 = (__int64 *)*a1;
    (*a1)[2] = (__int64 *)*a1;
    v7 = *a1;
    a1[1] = 0LL;
    *a2 = (__int64 **)*v7;
  }
  else
  {
    while ( a3 != a4 )
    {
      v8 = a3;
      if ( !*((_BYTE *)a3 + 25) )
      {
        i = a3[2];
        if ( *((_BYTE *)i + 25) )
        {
          for ( i = a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          {
            a3 = (__int64 **)i;
            v13 = (__int64 **)i;
          }
        }
        else
        {
          for ( j = (__int64 *)*i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            i = j;
        }
        v13 = (__int64 **)i;
      }
      sub_1804E1A5C(a1, &v12, v8);
      a4 = v14;
      a3 = v13;
    }
    *a2 = a3;
  }
  return a2;
}
