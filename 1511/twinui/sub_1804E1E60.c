/*
 * XREFs of sub_1804E1E60 @ 0x1804E1E60
 * Callers:
 *     sub_18012B2DC @ 0x18012B2DC (sub_18012B2DC.c)
 * Callees:
 *     sub_18012B25C @ 0x18012B25C (sub_18012B25C.c)
 *     sub_1804E2628 @ 0x1804E2628 (sub_1804E2628.c)
 */

__int64 __fastcall sub_1804E1E60(__int64 *a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 v12; // rax
  __int64 i; // rax
  int v14; // [rsp+20h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v7 = *(_QWORD *)(*a1 + 8);
    v8 = *a1;
    LOBYTE(a3) = 1;
    while ( !*(_BYTE *)(v7 + 25) )
    {
      v8 = v7;
      if ( *a4 >= *(_DWORD *)(v7 + 32) )
      {
        LOBYTE(a3) = 0;
        v7 = *(_QWORD *)(v7 + 16);
      }
      else
      {
        LOBYTE(a3) = 1;
        v7 = *(_QWORD *)v7;
      }
    }
    v9 = v8;
    if ( (_BYTE)a3 )
    {
      if ( v8 == *(_QWORD *)*a1 )
      {
        LOBYTE(a3) = 1;
        *(_QWORD *)a2 = *sub_18012B25C(a1, &v15, a3, (_QWORD *)v8, v14, a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v8 + 25) )
      {
        v9 = *(_QWORD *)(v8 + 16);
      }
      else
      {
        v12 = *(_QWORD *)v8;
        if ( *(_BYTE *)(*(_QWORD *)v8 + 25LL) )
        {
          for ( i = *(_QWORD *)(v8 + 8); !*(_BYTE *)(i + 25) && v9 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v9 = i;
          if ( !*(_BYTE *)(v9 + 25) )
            v9 = i;
        }
        else
        {
          do
          {
            v9 = v12;
            v12 = *(_QWORD *)(v12 + 16);
          }
          while ( !*(_BYTE *)(v12 + 25) );
        }
      }
    }
    if ( *(_DWORD *)(v9 + 32) >= *a4 )
    {
      sub_1804E2628(a1, a5);
      *(_QWORD *)a2 = v9;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *sub_18012B25C(a1, &v15, a3, (_QWORD *)v8, v14, a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    sub_1804E2628(v10, a5);
    throw;
  }
  return result;
}
