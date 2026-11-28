/*
 * XREFs of ??$_Uninit_move@PEAUPropertyKey@@PEAU1@V?$allocator@UPropertyKey@@@std@@U1@@std@@YAPEAUPropertyKey@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003BC50
 * Callers:
 *     ?_Reallocate@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x18003BB60 (-_Reallocate@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0PropertyKey@@QEAA@AEBU0@@Z @ 0x180086784 (--0PropertyKey@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
PropertyKey *__fastcall std::_Uninit_move<PropertyKey *,PropertyKey *,std::allocator<PropertyKey>,PropertyKey>(
        struct PropertyKey *a1,
        struct PropertyKey *a2,
        PropertyKey *a3)
{
  PropertyKey *v3; // rbx
  PropertyKey *i; // rbx
  _QWORD *v8; // rdx
  _QWORD v9[9]; // [rsp+0h] [rbp-48h] BYREF
  PropertyKey *v10; // [rsp+60h] [rbp+18h]

  v10 = a3;
  v9[4] = -2LL;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        PropertyKey::PropertyKey(v3, a1);
      v3 = (PropertyKey *)((char *)v3 + 40);
      v10 = v3;
      a1 = (struct PropertyKey *)((char *)a1 + 40);
    }
  }
  catch ( ... )
  {
    v8 = v9;
    for ( i = a3; i != v10; i = (PropertyKey *)((char *)i + 40) )
    {
      LOBYTE(v8) = 1;
      std::wstring::_Tidy(i, v8, 0LL);
    }
    throw;
  }
  return v3;
}
