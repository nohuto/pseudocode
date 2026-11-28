/*
 * XREFs of ??$BasicTypeField@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1800D6230
 * Callers:
 *     ??$ReadFields@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800DA3DC (--$ReadFields@V-$To@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$Requi_ea_1800DA3DC.c)
 * Callees:
 *     ??$Read@C@InputBuffer@bond@@QEAAXAEAC@Z @ 0x1800D7FFC (--$Read@C@InputBuffer@bond@@QEAAXAEAC@Z.c)
 *     ??$Read@F@InputBuffer@bond@@QEAAXAEAF@Z @ 0x1800D81D4 (--$Read@F@InputBuffer@bond@@QEAAXAEAF@Z.c)
 *     ??$Skip@EV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DAAFC (--$Skip@EV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@FV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DABEC (--$Skip@FV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@MV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DAE44 (--$Skip@MV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB4A0 (--$Skip@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB5F0 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@NV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB7EC (--$Skip@NV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Read@H@InputBuffer@bond@@QEAAXAEAH@Z @ 0x180200578 (--$Read@H@InputBuffer@bond@@QEAAXAEAH@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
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
  __int64 v15; // rsi
  char v16; // di
  _DWORD *v17; // rbx
  __int64 v18; // rsi
  char v19; // di
  _DWORD *v20; // rbx
  __int64 v21; // rsi
  char v22; // di
  _DWORD *v23; // rbx
  int v25; // [rsp+60h] [rbp+20h] BYREF

  if ( a3 > 8 )
  {
    v10 = a3 - 9;
    if ( !v10 )
    {
      bond::Skip<std::string,bond::SimpleProtocolReader<bond::InputBuffer>>(a5);
      return 0;
    }
    v11 = v10 - 5;
    if ( !v11 )
    {
      v21 = a5;
      v22 = 1;
      if ( !a1 )
      {
        v23 = *(_DWORD **)(a4 + 8);
        v22 = 0;
        bond::InputBuffer::Read<signed char>(a5, &v25);
        *v23 = (char)v25;
      }
      if ( v22 )
        bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>(v21);
      return 0;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v18 = a5;
      v19 = 1;
      if ( !a1 )
      {
        v20 = *(_DWORD **)(a4 + 8);
        v19 = 0;
        bond::InputBuffer::Read<short>(a5, &v25);
        *v20 = (__int16)v25;
      }
      if ( v19 )
        bond::Skip<short,bond::SimpleProtocolReader<bond::InputBuffer>>(v18);
      return 0;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v15 = a5;
      v16 = 1;
      if ( !a1 )
      {
        v17 = *(_DWORD **)(a4 + 8);
        v16 = 0;
        bond::InputBuffer::Read<int>(a5, &v25);
        *v17 = v25;
      }
      if ( v16 )
        bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>(v15);
      return 0;
    }
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
        bond::Skip<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer>>(a5);
      return 0;
    }
LABEL_23:
    bond::Skip<double,bond::SimpleProtocolReader<bond::InputBuffer>>(a5);
    return 0;
  }
  if ( a3 == 8 )
    goto LABEL_23;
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
    goto LABEL_9;
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_23;
  if ( v9 == 1 )
LABEL_9:
    bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>(a5);
  return 0;
}
