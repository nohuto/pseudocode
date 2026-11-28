/*
 * XREFs of sub_18022C458 @ 0x18022C458
 * Callers:
 *     sub_18022A808 @ 0x18022A808 (sub_18022A808.c)
 *     sub_18022A83C @ 0x18022A83C (sub_18022A83C.c)
 * Callees:
 *     sub_180120504 @ 0x180120504 (sub_180120504.c)
 *     sub_180120540 @ 0x180120540 (sub_180120540.c)
 */

__int64 ***__fastcall sub_18022C458(__int64 ****a1, __int64 ***a2, __int64 **a3, __int64 **a4)
{
  __int64 *v6; // rax
  __int64 *i; // rcx
  __int64 *j; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 **v11; // [rsp+40h] [rbp+18h]
  __int64 **v12; // [rsp+48h] [rbp+20h]

  v12 = a4;
  v11 = a3;
  if ( a3 == **a1 && a4 == (__int64 **)*a1 )
  {
    sub_180120504(a1);
    *a2 = **a1;
  }
  else
  {
    while ( a3 != a4 )
    {
      v6 = (__int64 *)a3;
      if ( !*((_BYTE *)a3 + 25) )
      {
        i = a3[2];
        if ( *((_BYTE *)i + 25) )
        {
          for ( i = a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          {
            a3 = (__int64 **)i;
            v11 = (__int64 **)i;
          }
        }
        else
        {
          for ( j = (__int64 *)*i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            i = j;
        }
        v11 = (__int64 **)i;
      }
      sub_180120540(a1, &v10, v6);
      a4 = v12;
      a3 = v11;
    }
    *a2 = a3;
  }
  return a2;
}
