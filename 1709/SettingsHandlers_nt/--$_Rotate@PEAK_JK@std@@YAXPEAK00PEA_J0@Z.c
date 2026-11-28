/*
 * XREFs of ??$_Rotate@PEAK_JK@std@@YAXPEAK00PEA_J0@Z @ 0x18001AF20
 * Callers:
 *     ??$_Insert@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@PEBK1Uforward_iterator_tag@1@@Z @ 0x18001A318 (--$_Insert@PEBK@-$vector@KV-$allocator@K@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rotate<unsigned long *,__int64,unsigned long>(int *a1, __int64 a2, int *a3)
{
  __int64 v3; // r10
  __int64 v5; // r9
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // rt2
  int *v12; // r9
  __int64 v13; // rbx
  int *v14; // rdx
  int *v15; // rdi
  int v16; // ecx
  __int64 v17; // rcx

  v3 = (a2 - (__int64)a1) >> 2;
  v5 = a3 - a1;
  v7 = v5;
  v8 = v3;
  if ( v3 )
  {
    do
    {
      v9 = v7;
      v7 = v8;
      v11 = v9 % v8;
      result = v9 / v8;
      v8 = v11;
    }
    while ( v11 );
    if ( v7 < v5 && v7 > 0 )
    {
      v12 = &a1[v7];
      v13 = v3;
      do
      {
        v14 = &v12[v13];
        v15 = v12;
        if ( &v12[v13] == a3 )
          v14 = a1;
        do
        {
          v16 = *v15;
          result = (unsigned int)*v14;
          *v15 = result;
          v15 = v14;
          *v14 = v16;
          v17 = a3 - v14;
          if ( v3 >= v17 )
          {
            result = v3 - v17;
            v14 = &a1[v3 - v17];
          }
          else
          {
            v14 = (int *)((char *)v14 + v13 * 4);
          }
        }
        while ( v14 != v12 );
        --v7;
        --v12;
      }
      while ( v7 > 0 );
    }
  }
  return result;
}
