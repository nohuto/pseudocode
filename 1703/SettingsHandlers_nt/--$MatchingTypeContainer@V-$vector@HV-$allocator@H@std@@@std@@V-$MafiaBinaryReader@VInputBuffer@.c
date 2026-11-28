/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801FB89C
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801F7CB8 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$MafiaBinaryReader@V.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801F8028 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$MafiaBinaryReader@V.c)
 * Callees:
 *     ??$Skip@CV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DAA0C (--$Skip@CV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$MafiaBinaryReader@VInput.c)
 *     ??$Skip@FV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DABB0 (--$Skip@FV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$MafiaBinaryReader@VInput.c)
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1800E9CD8 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 *     ??$Deserialize@H@?$value@CAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801F64A8 (--$Deserialize@H@-$value@CAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Deserialize@H@?$value@FAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801F6548 (--$Deserialize@H@-$value@FAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Read@H@InputBuffer@bond@@QEAAXAEAH@Z @ 0x180200578 (--$Read@H@InputBuffer@bond@@QEAAXAEAH@Z.c)
 *     ?resize@?$vector@HV?$allocator@H@std@@@std@@QEAAX_KAEBH@Z @ 0x18021D608 (-resize@-$vector@HV-$allocator@H@std@@@std@@QEAAX_KAEBH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::MafiaBinaryReader<bond::InputBuffer>>(
        _QWORD *a1,
        int a2,
        bond::InputBuffer *a3,
        unsigned int a4)
{
  unsigned int v4; // edi
  __int64 result; // rax
  _DWORD *v9; // rdi
  _DWORD *v10; // r14
  _DWORD *v11; // rdx
  _DWORD *v12; // rdi
  _DWORD *v13; // rsi
  _DWORD *v14; // rdx
  _DWORD *v15; // rdi
  _DWORD *v16; // rsi
  _DWORD *v17; // rdx
  bond::InputBuffer *v18; // [rsp+28h] [rbp-18h] BYREF
  char v19; // [rsp+30h] [rbp-10h]
  int v20; // [rsp+68h] [rbp+28h] BYREF

  v4 = a4;
  switch ( a2 )
  {
    case 14:
      v18 = a3;
      v19 = 0;
      v20 = 0;
      result = std::vector<int>::resize(a1, a4, &v20, (unsigned int)(a2 - 14), -2LL);
      v15 = (_DWORD *)*a1;
      v16 = (_DWORD *)a1[1];
      while ( v15 != v16 )
      {
        v17 = v15++;
        result = bond::value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
                   (__int64)&v18,
                   v17);
      }
      if ( v19 )
        return bond::Skip<signed char,bond::MafiaBinaryReader<bond::InputBuffer>>((__int64)v18);
      break;
    case 15:
      v18 = a3;
      v19 = 0;
      v20 = 0;
      result = std::vector<int>::resize(a1, a4, &v20, (unsigned int)(a2 - 15), -2LL);
      v12 = (_DWORD *)*a1;
      v13 = (_DWORD *)a1[1];
      while ( v12 != v13 )
      {
        v14 = v12++;
        result = bond::value<short,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
                   (__int64)&v18,
                   v14);
      }
      if ( v19 )
        return bond::Skip<short,bond::MafiaBinaryReader<bond::InputBuffer>>((__int64)v18);
      break;
    case 16:
      v18 = a3;
      v19 = 0;
      v20 = 0;
      result = std::vector<int>::resize(a1, a4, &v20, (unsigned int)(a2 - 16), -2LL);
      v9 = (_DWORD *)*a1;
      v10 = (_DWORD *)a1[1];
      while ( v9 != v10 )
      {
        v11 = v9++;
        v19 = 0;
        result = bond::InputBuffer::Read<int>(a3, v11);
      }
      break;
    case 17:
      v18 = a3;
      v19 = 0;
      if ( a4 )
      {
        do
        {
          v19 = 0;
          result = bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(a3, 17);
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
          result = bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(a3, a2);
          --v4;
        }
        while ( v4 );
      }
      break;
  }
  return result;
}
