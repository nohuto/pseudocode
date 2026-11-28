/*
 * XREFs of ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x18025FA08
 * Callers:
 *     ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x18026B980 (-GetBuffer@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEBA-AVblob@2@XZ.c)
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x18025D6A4 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180265DD4 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@D@boost@@I@Z @ 0x180265E04 (--0blob@bond@@QEAA@AEBV-$shared_ptr@D@boost@@I@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::merge<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::blob>>>,std::allocator<char>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  _DWORD *i; // rax
  _DWORD *j; // rbp
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v11[32]; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  v6 = 0;
  for ( i = a3; i != a4; i += 8 )
    v6 += i[6];
  if ( v6 )
  {
    if ( v6 == a3[6] )
    {
      bond::blob::blob((bond::blob *)a1, (const struct bond::blob *)a3);
    }
    else
    {
      sfl::allocate_array<char,std::allocator<char>>(&v10, a2, v6);
      for ( j = a3 + 6; j - 6 != a4; j += 8 )
      {
        memcpy_0((void *)(v10 + v5), *((const void **)j - 1), (unsigned int)*j);
        v5 += *j;
      }
      bond::blob::blob(a1, &v10, v6);
      boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v11);
    }
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
  return a1;
}
