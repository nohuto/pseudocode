/*
 * XREFs of ??$BasicTypeField@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1801F5760
 * Callers:
 *     ??$ReadFields@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@@Z @ 0x180208388 (--$ReadFields@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$RequiredFi_ea_180208388.c)
 * Callees:
 *     ??$Skip@EV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DAAFC (--$Skip@EV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@FV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DABEC (--$Skip@FV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@MV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DAE44 (--$Skip@MV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB4A0 (--$Skip@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB5F0 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@NV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB7EC (--$Skip@NV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802036EC (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$SimpleProtocolReader@VI.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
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

  if ( a3 > 8 )
  {
    v10 = a3 - 9;
    if ( !v10 )
    {
      bond::Skip<std::string,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)a5);
      return 0;
    }
    v11 = v10 - 5;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( !v13 )
          goto LABEL_9;
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 == 1 )
          {
            v15 = 1;
            if ( a1 == 30 || a1 == 20 || a1 == 10 )
            {
              v15 = 0;
              bond::SimpleProtocolReader<bond::InputBuffer>::Read<std::wstring>(a5);
            }
            if ( v15 )
              bond::Skip<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)a5);
          }
          return 0;
        }
LABEL_28:
        bond::Skip<double,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)a5);
        return 0;
      }
LABEL_12:
      bond::Skip<short,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)a5);
      return 0;
    }
LABEL_31:
    bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)a5);
    return 0;
  }
  if ( a3 == 8 )
    goto LABEL_28;
  v5 = a3 - 2;
  if ( !v5 )
    goto LABEL_31;
  v6 = v5 - 1;
  if ( !v6 )
    goto LABEL_31;
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_12;
  v8 = v7 - 1;
  if ( !v8 )
    goto LABEL_9;
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_28;
  if ( v9 == 1 )
LABEL_9:
    bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>((__int64)a5);
  return 0;
}
