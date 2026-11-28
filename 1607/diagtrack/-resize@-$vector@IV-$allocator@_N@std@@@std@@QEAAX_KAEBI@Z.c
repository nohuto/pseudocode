/*
 * XREFs of ?resize@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KAEBI@Z @ 0x18011F040
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18011D364 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ?_Reserve@?$vector@IV?$allocator@_N@std@@@std@@IEAAX_K@Z @ 0x18011E0B0 (-_Reserve@-$vector@IV-$allocator@_N@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<unsigned int>::resize(_QWORD *a1, unsigned __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rsi
  unsigned __int64 v6; // rcx
  unsigned __int64 result; // rax
  __int64 v8; // rsi
  _DWORD *v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rcx

  v3 = a3;
  v6 = a1[1];
  result = (__int64)(v6 - *a1) >> 2;
  if ( result <= a2 )
  {
    if ( result < a2 )
    {
      if ( (unsigned __int64)a3 >= v6 || *a1 > (unsigned __int64)a3 )
      {
        std::vector<unsigned int>::_Reserve(a1, a2 - result);
      }
      else
      {
        v8 = ((__int64)a3 - *a1) >> 2;
        std::vector<unsigned int>::_Reserve(a1, a2 - result);
        v3 = (_DWORD *)(*a1 + 4 * v8);
      }
      try
      {
        v9 = (_DWORD *)a1[1];
        v10 = ((__int64)v9 - *a1) >> 2;
        v11 = a2 - v10;
        if ( a2 != v10 )
        {
          do
          {
            *v9++ = *v3;
            --v11;
          }
          while ( v11 );
        }
      }
      catch ( ... )
      {
        std::vector<unsigned int>::_Tidy((__int64)a1);
        throw;
      }
      result = (__int64)(a1[1] - *a1) >> 2;
      a1[1] += 4 * (a2 - result);
    }
  }
  else
  {
    result = v6 + 4 * (a2 - result);
    a1[1] = result;
  }
  return result;
}
