/*
 * XREFs of ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1803AB688
 * Callers:
 *     ??$ReadFields@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1803B45DC (--$ReadFields@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldVa_ea_1803B45DC.c)
 * Callees:
 *     ??$Deserialize@H@?$value@CAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1803ABE30 (--$Deserialize@H@-$value@CAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Deserialize@H@?$value@FAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1803ABED8 (--$Deserialize@H@-$value@FAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Read@H@InputBuffer@bond@@QEAAXAEAH@Z @ 0x1803B04F4 (--$Read@H@InputBuffer@bond@@QEAAXAEAH@Z.c)
 *     ??$Skip@EV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B5934 (--$Skip@EV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@FV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B5AF4 (--$Skip@FV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@MV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B5CB4 (--$Skip@MV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6630 (--$Skip@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6764 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@NV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6C18 (--$Skip@NV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        __int16 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  char v15; // bl
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  char v21; // [rsp+30h] [rbp-10h]

  if ( a3 <= 8 )
  {
    if ( a3 != 8 )
    {
      v5 = a3 - 2;
      if ( !v5 || (v6 = v5 - 1) == 0 )
      {
        bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>(a5);
        return 0;
      }
      v7 = v6 - 1;
      if ( !v7 )
      {
        bond::Skip<short,bond::SimpleProtocolReader<bond::InputBuffer>>(a5);
        return 0;
      }
      v8 = v7 - 1;
      if ( !v8 )
        goto LABEL_30;
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
          goto LABEL_30;
        return 0;
      }
    }
LABEL_23:
    bond::Skip<double,bond::SimpleProtocolReader<bond::InputBuffer>>(a5);
    return 0;
  }
  v10 = a3 - 9;
  if ( !v10 )
  {
    bond::Skip<std::string,bond::SimpleProtocolReader<bond::InputBuffer>>(a5);
    return 0;
  }
  v11 = v10 - 5;
  if ( !v11 )
  {
    v20 = a5;
    v21 = 1;
    if ( a1 == 21 )
    {
      v18 = *(_QWORD *)(a4 + 8) + 28LL;
    }
    else
    {
      if ( a1 != 20 )
        goto LABEL_43;
      v18 = *(_QWORD *)(a4 + 8) + 24LL;
    }
    bond::value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(&v20, v18);
LABEL_43:
    if ( v21 )
      bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>(v20);
    return 0;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v20 = a5;
    v21 = 1;
    if ( a1 == 21 )
    {
      v17 = *(_QWORD *)(a4 + 8) + 28LL;
    }
    else
    {
      if ( a1 != 20 )
        goto LABEL_36;
      v17 = *(_QWORD *)(a4 + 8) + 24LL;
    }
    bond::value<short,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(&v20, v17);
LABEL_36:
    if ( v21 )
      bond::Skip<short,bond::SimpleProtocolReader<bond::InputBuffer>>(v20);
    return 0;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
        bond::Skip<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer>>(a5);
      return 0;
    }
    goto LABEL_23;
  }
  v20 = a5;
  v15 = 1;
  if ( a1 == 21 )
  {
    v16 = *(_QWORD *)(a4 + 8) + 28LL;
  }
  else
  {
    if ( a1 != 20 )
      goto LABEL_29;
    v16 = *(_QWORD *)(a4 + 8) + 24LL;
  }
  v15 = 0;
  v21 = 0;
  bond::InputBuffer::Read<int>(a5, v16);
LABEL_29:
  if ( v15 )
LABEL_30:
    bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>(a5);
  return 0;
}
