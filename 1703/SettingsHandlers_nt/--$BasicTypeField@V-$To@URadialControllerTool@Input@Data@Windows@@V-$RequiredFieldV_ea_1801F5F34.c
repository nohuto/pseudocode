/*
 * XREFs of ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1801F5F34
 * Callers:
 *     ??$ReadFields@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x180208BF8 (--$ReadFields@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValia_ea_180208BF8.c)
 * Callees:
 *     ??$Skip@EV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DAAFC (--$Skip@EV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@FV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DABEC (--$Skip@FV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@MV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DAE44 (--$Skip@MV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB4A0 (--$Skip@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB5F0 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@NV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB7EC (--$Skip@NV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Deserialize@H@?$value@CAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801F64A8 (--$Deserialize@H@-$value@CAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Deserialize@H@?$value@FAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801F6548 (--$Deserialize@H@-$value@FAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Read@H@InputBuffer@bond@@QEAAXAEAH@Z @ 0x180200578 (--$Read@H@InputBuffer@bond@@QEAAXAEAH@Z.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802036EC (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$SimpleProtocolReader@VI.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        __int16 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        bond::InputBuffer *a5)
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
  char v16; // bl
  bond::InputBuffer *v17; // rax
  char v18; // bl
  bond::InputBuffer *v19; // rax
  char v20; // bl
  bond::InputBuffer *v22; // [rsp+28h] [rbp-18h] BYREF
  char v23; // [rsp+30h] [rbp-10h]

  if ( a3 > 8 )
  {
    v10 = a3 - 9;
    if ( !v10 )
    {
      bond::Skip<std::string,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)a5);
      return 0;
    }
    v11 = v10 - 5;
    if ( !v11 )
    {
      v19 = a5;
      v22 = a5;
      v20 = 1;
      v23 = 1;
      if ( a1 == 10 )
      {
        bond::value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
          &v22,
          *(_QWORD *)(a4 + 8));
        v20 = v23;
        v19 = v22;
      }
      if ( v20 )
        bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)v19);
      return 0;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v17 = a5;
      v22 = a5;
      v18 = 1;
      v23 = 1;
      if ( a1 == 10 )
      {
        bond::value<short,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
          &v22,
          *(_QWORD *)(a4 + 8));
        v18 = v23;
        v17 = v22;
      }
      if ( v18 )
        bond::Skip<short,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)v17);
      return 0;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v22 = a5;
      v16 = 1;
      if ( a1 == 10 )
      {
        v16 = 0;
        v23 = 0;
        bond::InputBuffer::Read<int>(a5, *(_QWORD *)(a4 + 8));
      }
      if ( v16 )
        goto LABEL_31;
      return 0;
    }
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
      {
        v22 = a5;
        v15 = 1;
        if ( a1 == 20 || a1 == 11 )
        {
          v15 = 0;
          v23 = 0;
          bond::SimpleProtocolReader<bond::InputBuffer>::Read<std::wstring>(a5);
        }
        if ( v15 )
          bond::Skip<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)a5);
      }
      return 0;
    }
LABEL_27:
    bond::Skip<double,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)a5);
    return 0;
  }
  if ( a3 == 8 )
    goto LABEL_27;
  v5 = a3 - 2;
  if ( !v5 || (v6 = v5 - 1) == 0 )
  {
    bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)a5);
    return 0;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    bond::Skip<short,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)a5);
    return 0;
  }
  v8 = v7 - 1;
  if ( !v8 )
    goto LABEL_31;
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_27;
  if ( v9 == 1 )
LABEL_31:
    bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)a5);
  return 0;
}
