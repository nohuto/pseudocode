/*
 * XREFs of sub_1804E33CC @ 0x1804E33CC
 * Callers:
 *     sub_1800DAF5C @ 0x1800DAF5C (sub_1800DAF5C.c)
 * Callees:
 *     sub_1800DAE08 @ 0x1800DAE08 (sub_1800DAE08.c)
 *     sub_1804E3B14 @ 0x1804E3B14 (sub_1804E3B14.c)
 */

__int64 __fastcall sub_1804E33CC(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v7; // r9
  char v8; // dl
  __int64 v9; // r8
  __int64 i; // rbx
  __int64 v11; // rcx
  __int64 result; // rax
  __int64 v13; // rax
  int v14; // [rsp+20h] [rbp-38h]
  __int64 v15[3]; // [rsp+40h] [rbp-18h] BYREF

  try
  {
    v7 = *a1;
    v9 = *(_QWORD *)(*a1 + 8);
    v8 = 1;
    while ( !*(_BYTE *)(v9 + 25) )
    {
      v7 = v9;
      if ( *a4 >= *(_QWORD *)(v9 + 32) )
      {
        v8 = 0;
        v9 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v8 = 1;
        v9 = *(_QWORD *)v9;
      }
    }
    i = v7;
    if ( v8 )
    {
      if ( v7 == *(_QWORD *)*a1 )
      {
        *(_QWORD *)a2 = *sub_1800DAE08(a1, v15, 1, (_QWORD *)v7, v14, a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v7 + 25) )
      {
        i = *(_QWORD *)(v7 + 16);
      }
      else if ( *(_BYTE *)(*(_QWORD *)v7 + 25LL) )
      {
        while ( 1 )
        {
          v13 = *(_QWORD *)(i + 8);
          if ( *(_BYTE *)(v13 + 25) || i != *(_QWORD *)v13 )
            break;
          i = *(_QWORD *)(i + 8);
        }
        if ( !*(_BYTE *)(i + 25) )
          i = *(_QWORD *)(i + 8);
      }
      else
      {
        for ( i = *(_QWORD *)v7; !*(_BYTE *)(*(_QWORD *)(i + 16) + 25LL); i = *(_QWORD *)(i + 16) )
          ;
      }
    }
    if ( *(_QWORD *)(i + 32) >= *a4 )
    {
      sub_1804E3B14(a1, a5);
      *(_QWORD *)a2 = i;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *sub_1800DAE08(a1, v15, v8, (_QWORD *)v7, v14, a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    sub_1804E3B14(v11, a5);
    throw;
  }
  return result;
}
