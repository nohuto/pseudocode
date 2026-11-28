/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1803ADF10
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803AC488 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803AC724 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$CompactBinaryReader.c)
 * Callees:
 *     ??$Deserialize@H@?$value@CAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1803ABE30 (--$Deserialize@H@-$value@CAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Deserialize@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1803ABE60 (--$Deserialize@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1803ACA78 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader@.c)
 *     ??$Skip@CV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B57B4 (--$Skip@CV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B5974 (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B5B34 (--$Skip@HV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x1803BC918 (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803CADD8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

// Hidden C++ exception states: #wind=4
_UNKNOWN **__fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        _QWORD *a1,
        int a2,
        bond::InputBuffer *a3,
        unsigned int a4)
{
  _UNKNOWN **result; // rax
  unsigned int v5; // ebx
  _DWORD *v8; // rbx
  _DWORD *v9; // rdi
  _DWORD *v10; // rdx
  _DWORD *v11; // rbx
  _DWORD *v12; // rdi
  _DWORD *v13; // rdx
  bond::InputBuffer *v14; // [rsp+28h] [rbp-18h] BYREF
  char v15; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h] BYREF

  result = &retaddr;
  v5 = a4;
  switch ( a2 )
  {
    case 14:
      v14 = a3;
      v15 = 0;
      result = (_UNKNOWN **)bond::resize_list<std::vector<int>>(a1, a4);
      v11 = (_DWORD *)*a1;
      v12 = (_DWORD *)a1[1];
      while ( v11 != v12 )
      {
        v13 = v11++;
        result = (_UNKNOWN **)bond::value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
                                (__int64)&v14,
                                v13);
      }
      if ( v15 )
        return (_UNKNOWN **)bond::Skip<signed char,bond::CompactBinaryReader<bond::InputBuffer>>(v14);
      break;
    case 15:
      v14 = a3;
      v15 = 0;
      result = (_UNKNOWN **)bond::resize_list<std::vector<int>>(a1, a4);
      v8 = (_DWORD *)*a1;
      v9 = (_DWORD *)a1[1];
      while ( v8 != v9 )
      {
        v10 = v8++;
        result = (_UNKNOWN **)bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
                                (__int64)&v14,
                                v10);
      }
      if ( v15 )
        return (_UNKNOWN **)bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>(v14);
      break;
    case 16:
      v14 = a3;
      v15 = 0;
      result = (_UNKNOWN **)bond::DeserializeElements<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
                              a1,
                              (__int64)&v14,
                              a4);
      if ( v15 )
        return (_UNKNOWN **)bond::Skip<int,bond::CompactBinaryReader<bond::InputBuffer>>(v14);
      break;
    case 17:
      v14 = a3;
      v15 = 0;
      if ( a4 )
      {
        do
        {
          v15 = 0;
          result = (_UNKNOWN **)bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3);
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
          result = (_UNKNOWN **)bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3);
          --v5;
        }
        while ( v5 );
      }
      break;
  }
  return result;
}
