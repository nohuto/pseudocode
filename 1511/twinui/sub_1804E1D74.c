/*
 * XREFs of sub_1804E1D74 @ 0x1804E1D74
 * Callers:
 *     sub_1804E12A0 @ 0x1804E12A0 (sub_1804E12A0.c)
 * Callees:
 *     sub_1804E1984 @ 0x1804E1984 (sub_1804E1984.c)
 */

__int64 __fastcall sub_1804E1D74(__int64 ***a1, unsigned int *a2)
{
  __int64 **v2; // r11
  __int64 **v4; // r9
  __int64 *v5; // rax
  __int64 *v6; // r8
  unsigned int v7; // r10d
  __int64 v8; // rbx
  __int64 **v9; // rax
  __int64 *v10; // rcx
  __int64 *i; // rcx
  __int64 **v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v4 = *a1;
  v5 = (*a1)[1];
  v6 = v5;
  if ( !*((_BYTE *)v5 + 25) )
  {
    v7 = *a2;
    do
    {
      if ( *((_DWORD *)v6 + 8) >= v7 )
      {
        if ( *((_BYTE *)v4 + 25) && v7 < *((_DWORD *)v6 + 8) )
          v4 = (__int64 **)v6;
        v2 = (__int64 **)v6;
        v6 = (__int64 *)*v6;
      }
      else
      {
        v6 = (__int64 *)v6[2];
      }
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  if ( !*((_BYTE *)v4 + 25) )
    v5 = *v4;
  while ( !*((_BYTE *)v5 + 25) )
  {
    if ( *a2 >= *((_DWORD *)v5 + 8) )
    {
      v5 = (__int64 *)v5[2];
    }
    else
    {
      v4 = (__int64 **)v5;
      v5 = (__int64 *)*v5;
    }
  }
  v8 = 0LL;
  v9 = v2;
  while ( v9 != v4 )
  {
    ++v8;
    if ( !*((_BYTE *)v9 + 25) )
    {
      v10 = v9[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          v9 = (__int64 **)i;
        v9 = (__int64 **)i;
      }
      else
      {
        do
        {
          v9 = (__int64 **)v10;
          v10 = (__int64 *)*v10;
        }
        while ( !*((_BYTE *)v10 + 25) );
      }
    }
  }
  sub_1804E1984(a1, &v13, v2, v4);
  return v8;
}
