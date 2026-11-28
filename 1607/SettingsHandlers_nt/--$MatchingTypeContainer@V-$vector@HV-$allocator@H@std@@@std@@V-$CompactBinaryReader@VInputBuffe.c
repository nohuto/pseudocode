/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18024C31C
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x180248FA8 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x180249244 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$CompactBinaryReader.c)
 * Callees:
 *     ??$Deserialize@H@?$value@CAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802484FC (--$Deserialize@H@-$value@CAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Deserialize@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x18024852C (--$Deserialize@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180249598 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader@.c)
 *     ??$Skip@CV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180257F28 (--$Skip@CV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802580E8 (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802582A8 (--$Skip@HV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18026E60C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ?resize@?$vector@HV?$allocator@H@std@@@std@@QEAAX_KAEBH@Z @ 0x180279330 (-resize@-$vector@HV-$allocator@H@std@@@std@@QEAAX_KAEBH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        _QWORD *a1,
        int a2,
        bond::InputBuffer *a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  _DWORD *v8; // rbx
  _DWORD *v9; // rdi
  _DWORD *v10; // rdx
  _DWORD *v11; // rbx
  _DWORD *v12; // rdi
  _DWORD *v13; // rdx
  bond::InputBuffer *v14; // [rsp+28h] [rbp-18h] BYREF
  char v15; // [rsp+30h] [rbp-10h]
  int v16; // [rsp+68h] [rbp+28h] BYREF

  v4 = a4;
  switch ( a2 )
  {
    case 14:
      v14 = a3;
      v15 = 0;
      v16 = 0;
      result = std::vector<int>::resize(a1, a4, &v16);
      v11 = (_DWORD *)*a1;
      v12 = (_DWORD *)a1[1];
      while ( v11 != v12 )
      {
        v13 = v11++;
        result = bond::value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
                   (__int64)&v14,
                   v13);
      }
      if ( v15 )
        return bond::Skip<signed char,bond::CompactBinaryReader<bond::InputBuffer>>(v14);
      break;
    case 15:
      v14 = a3;
      v15 = 0;
      v16 = 0;
      result = std::vector<int>::resize(a1, a4, &v16);
      v8 = (_DWORD *)*a1;
      v9 = (_DWORD *)a1[1];
      while ( v8 != v9 )
      {
        v10 = v8++;
        result = bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
                   (__int64)&v14,
                   v10);
      }
      if ( v15 )
        return bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>(v14);
      break;
    case 16:
      v14 = a3;
      v15 = 0;
      result = bond::DeserializeElements<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
                 a1,
                 (__int64)&v14,
                 a4);
      if ( v15 )
        return bond::Skip<int,bond::CompactBinaryReader<bond::InputBuffer>>(v14);
      break;
    case 17:
      v14 = a3;
      v15 = 0;
      if ( a4 )
      {
        do
        {
          v15 = 0;
          result = bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3);
          --v4;
        }
        while ( v4 );
      }
      break;
    default:
      if ( a4 )
      {
        do
        {
          result = bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3);
          --v4;
        }
        while ( v4 );
      }
      break;
  }
  return result;
}
