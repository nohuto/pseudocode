/*
 * XREFs of ??$_Uninit_copy@PEBEPEANV?$allocator@N@std@@@std@@YAPEANPEBE0PEANAEAU?$_Wrap_alloc@V?$allocator@N@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180080B98
 * Callers:
 *     ??$_Insert@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x180080A34 (--$_Insert@PEBE@-$vector@NV-$allocator@N@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 * Callees:
 *     <none>
 */

double *__fastcall std::_Uninit_copy<unsigned char const *,double *,std::allocator<double>>(
        unsigned __int8 *a1,
        unsigned __int64 a2,
        double *a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9

  try
  {
    v3 = 0LL;
    v4 = a2 - (_QWORD)a1;
    if ( (unsigned __int64)a1 > a2 )
      v4 = 0LL;
    if ( v4 )
    {
      do
      {
        if ( a3 )
          *a3 = (double)*a1;
        ++a3;
        ++a1;
        ++v3;
      }
      while ( v3 != v4 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
