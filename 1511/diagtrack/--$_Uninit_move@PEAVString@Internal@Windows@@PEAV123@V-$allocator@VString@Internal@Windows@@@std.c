/*
 * XREFs of ??$_Uninit_move@PEAVString@Internal@Windows@@PEAV123@V?$allocator@VString@Internal@Windows@@@std@@V123@@std@@YAPEAVString@Internal@Windows@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VString@Internal@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180023230
 * Callers:
 *     ?_Reallocate@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180023178 (-_Reallocate@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@st.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall std::_Uninit_move<Windows::Internal::String *,Windows::Internal::String *,std::allocator<Windows::Internal::String>,Windows::Internal::String>(
        HSTRING *a1,
        HSTRING *a2,
        HSTRING *a3)
{
  HSTRING *i; // rbx
  HSTRING *v5; // [rsp+50h] [rbp+18h]
  HSTRING *v6; // [rsp+58h] [rbp+20h]

  v5 = a3;
  v6 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *a3 = *a1;
        *a1 = 0LL;
      }
      v5 = ++a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    for ( i = v6; i != v5; ++i )
      Windows::Internal::String::~String(i);
    throw;
  }
  return a3;
}
