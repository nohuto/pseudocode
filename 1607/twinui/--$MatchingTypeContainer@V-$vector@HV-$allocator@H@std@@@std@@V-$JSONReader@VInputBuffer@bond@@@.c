/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$JSONReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@I@Z @ 0x1803AE098
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1803AC564 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$JSONReader@VInputBu.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1803AC7F8 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$JSONReader@VInputBu.c)
 * Callees:
 *     ??$Deserialize@H@?$value@CAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1803ABE00 (--$Deserialize@H@-$value@CAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Deserialize@H@?$value@FAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1803ABEA8 (--$Deserialize@H@-$value@FAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Read@H@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1803B0414 (--$Read@H@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ??$Skip@CV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B57F4 (--$Skip@CV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$JSONReader@VInputBuffer@bond@@@.c)
 *     ??$Skip@FV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B59B4 (--$Skip@FV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$JSONReader@VInputBuffer@bond@@@.c)
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x1803BC918 (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803CB1D8 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_UNKNOWN **__fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::JSONReader<bond::InputBuffer>>(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4)
{
  _UNKNOWN **result; // rax
  unsigned int v5; // ebx
  _DWORD *v9; // rbx
  _DWORD *v10; // rdi
  _DWORD *v11; // rdx
  _DWORD *v12; // rbx
  _DWORD *v13; // rdi
  _DWORD *v14; // rdx
  _DWORD *v15; // rbx
  _DWORD *v16; // rdi
  _DWORD *v17; // rdx
  __int64 v18; // [rsp+28h] [rbp-18h] BYREF
  char v19; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h] BYREF

  result = &retaddr;
  v5 = a4;
  switch ( a2 )
  {
    case 0xEu:
      v18 = a3;
      v19 = 0;
      result = (_UNKNOWN **)bond::resize_list<std::vector<int>>(a1, a4);
      v15 = (_DWORD *)*a1;
      v16 = (_DWORD *)a1[1];
      while ( v15 != v16 )
      {
        v17 = v15++;
        result = (_UNKNOWN **)bond::value<signed char,bond::JSONReader<bond::InputBuffer> &,void>::Deserialize<int>(
                                (__int64)&v18,
                                v17);
      }
      if ( v19 )
        return (_UNKNOWN **)bond::Skip<signed char,bond::JSONReader<bond::InputBuffer>>(v18);
      break;
    case 0xFu:
      v18 = a3;
      v19 = 0;
      result = (_UNKNOWN **)bond::resize_list<std::vector<int>>(a1, a4);
      v12 = (_DWORD *)*a1;
      v13 = (_DWORD *)a1[1];
      while ( v12 != v13 )
      {
        v14 = v12++;
        result = (_UNKNOWN **)bond::value<short,bond::JSONReader<bond::InputBuffer> &,void>::Deserialize<int>(
                                (__int64)&v18,
                                v14);
      }
      if ( v19 )
        return (_UNKNOWN **)bond::Skip<short,bond::JSONReader<bond::InputBuffer>>(v18);
      break;
    case 0x10u:
      v18 = a3;
      v19 = 0;
      result = (_UNKNOWN **)bond::resize_list<std::vector<int>>(a1, a4);
      v9 = (_DWORD *)*a1;
      v10 = (_DWORD *)a1[1];
      while ( v9 != v10 )
      {
        v11 = v9++;
        v19 = 0;
        result = (_UNKNOWN **)bond::JSONReader<bond::InputBuffer>::Read<int>(a3, v11);
      }
      break;
    case 0x11u:
      v18 = a3;
      v19 = 0;
      if ( a4 )
      {
        do
        {
          v19 = 0;
          result = (_UNKNOWN **)bond::JSONReader<bond::InputBuffer>::SkipType(a3, 17LL);
          --v5;
        }
        while ( v5 );
      }
      break;
    default:
      if ( a4 )
      {
        do
        {
          result = (_UNKNOWN **)bond::JSONReader<bond::InputBuffer>::SkipType(a3, a2);
          --v5;
        }
        while ( v5 );
      }
      break;
  }
  return result;
}
