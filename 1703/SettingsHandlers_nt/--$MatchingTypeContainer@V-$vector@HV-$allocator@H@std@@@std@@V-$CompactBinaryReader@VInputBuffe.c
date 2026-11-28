/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801FB55C
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801F7A74 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801F7DD4 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$CompactBinaryReader.c)
 * Callees:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1800D8248 (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ??$Skip@CV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DA994 (--$Skip@CV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DAB38 (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9A4C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$Deserialize@H@?$value@CAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801F64A8 (--$Deserialize@H@-$value@CAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Deserialize@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801F64F8 (--$Deserialize@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ?resize@?$vector@HV?$allocator@H@std@@@std@@QEAAX_KAEBH@Z @ 0x18021D608 (-resize@-$vector@HV-$allocator@H@std@@@std@@QEAAX_KAEBH@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        _QWORD *a1,
        int a2,
        bond::InputBuffer *a3,
        unsigned int a4)
{
  unsigned int v4; // edi
  _DWORD *v8; // rdi
  _DWORD *v9; // r14
  _DWORD *v10; // rdx
  _DWORD *v11; // rdi
  _DWORD *v12; // rsi
  _DWORD *v13; // rdx
  _DWORD *v14; // rdi
  _DWORD *v15; // rsi
  _DWORD *v16; // rdx
  bond::InputBuffer *v17; // [rsp+28h] [rbp-18h] BYREF
  char v18; // [rsp+30h] [rbp-10h]
  int v19; // [rsp+68h] [rbp+28h] BYREF

  v4 = a4;
  switch ( a2 )
  {
    case 14:
      v17 = a3;
      v18 = 0;
      v19 = 0;
      std::vector<int>::resize(a1, a4, &v19, (unsigned int)(a2 - 14), -2LL);
      v14 = (_DWORD *)*a1;
      v15 = (_DWORD *)a1[1];
      while ( v14 != v15 )
      {
        v16 = v14++;
        bond::value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>((__int64)&v17, v16);
      }
      if ( v18 )
        bond::Skip<signed char,bond::CompactBinaryReader<bond::InputBuffer>>(v17);
      break;
    case 15:
      v17 = a3;
      v18 = 0;
      v19 = 0;
      std::vector<int>::resize(a1, a4, &v19, (unsigned int)(a2 - 15), -2LL);
      v11 = (_DWORD *)*a1;
      v12 = (_DWORD *)a1[1];
      while ( v11 != v12 )
      {
        v13 = v11++;
        bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>((__int64)&v17, v13);
      }
      if ( v18 )
        bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>(v17);
      break;
    case 16:
      v17 = a3;
      v18 = 0;
      v19 = 0;
      std::vector<int>::resize(a1, a4, &v19, (unsigned int)(a2 - 16), -2LL);
      v8 = (_DWORD *)*a1;
      v9 = (_DWORD *)a1[1];
      while ( v8 != v9 )
      {
        v10 = v8++;
        v18 = 0;
        bond::CompactBinaryReader<bond::InputBuffer>::Read<int>(a3, v10);
      }
      break;
    case 17:
      v17 = a3;
      v18 = 0;
      if ( a4 )
      {
        do
        {
          v18 = 0;
          bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3, 17);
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
          bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3, a2);
          --v4;
        }
        while ( v4 );
      }
      break;
  }
}
