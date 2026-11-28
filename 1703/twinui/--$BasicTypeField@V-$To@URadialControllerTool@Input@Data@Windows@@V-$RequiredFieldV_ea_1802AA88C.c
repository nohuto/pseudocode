/*
 * XREFs of ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1802AA88C
 * Callers:
 *     ??$ReadFields@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B8010 (--$ReadFields@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValia_ea_1802B8010.c)
 * Callees:
 *     ??$Deserialize@H@?$value@CAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802AAD2C (--$Deserialize@H@-$value@CAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Deserialize@H@?$value@FAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802AADB4 (--$Deserialize@H@-$value@FAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Read@H@InputBuffer@bond@@QEAAXAEAH@Z @ 0x1802B1C08 (--$Read@H@InputBuffer@bond@@QEAAXAEAH@Z.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802B3EA0 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$SimpleProtocolReader@VI.c)
 *     ??$Skip@FV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B974C (--$Skip@FV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@MV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B98F0 (--$Skip@MV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@NV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B9A94 (--$Skip@NV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA2EC (--$Skip@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA43C (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@EV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BAA88 (--$Skip@EV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        unsigned __int16 id,
        const std::nothrow_t *type,
        int transform,
        const bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool> > *input,
        bond::SimpleProtocolReader<bond::InputBuffer> *id_0)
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
  std::wstring *p_displayName; // rdx
  char v17; // bl
  bond::SimpleProtocolReader<bond::InputBuffer> *v18; // rax
  bool v19; // bl
  bond::SimpleProtocolReader<bond::InputBuffer> *m_input; // rax
  bool m_skip; // bl
  bond::value<short,bond::SimpleProtocolReader<bond::InputBuffer> &,void> v23; // [rsp+28h] [rbp-18h] BYREF

  if ( transform > 8 )
  {
    v10 = transform - 9;
    if ( !v10 )
    {
      bond::Skip<std::string,bond::SimpleProtocolReader<bond::InputBuffer>>(id_0, type);
      return 0;
    }
    v11 = v10 - 5;
    if ( !v11 )
    {
      m_input = id_0;
      v23.m_input = id_0;
      m_skip = 1;
      v23.m_skip = 1;
      if ( id == 10 )
      {
        bond::value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
          (bond::value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *)&v23,
          &input->m_var->toolId);
        m_skip = v23.m_skip;
        m_input = v23.m_input;
      }
      if ( m_skip )
        bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>(m_input, type);
      return 0;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v18 = id_0;
      v23.m_input = id_0;
      v19 = 1;
      v23.m_skip = 1;
      if ( id == 10 )
      {
        bond::value<short,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
          &v23,
          &input->m_var->toolId);
        v19 = v23.m_skip;
        v18 = v23.m_input;
      }
      if ( v19 )
        bond::Skip<short,bond::SimpleProtocolReader<bond::InputBuffer>>(v18, type);
      return 0;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v23.m_input = id_0;
      v17 = 1;
      if ( id == 10 )
      {
        v17 = 0;
        v23.m_skip = 0;
        bond::InputBuffer::Read<int>(&id_0->m_input, &input->m_var->toolId);
      }
      if ( v17 )
        goto LABEL_33;
      return 0;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
LABEL_29:
      bond::Skip<double,bond::SimpleProtocolReader<bond::InputBuffer>>(id_0, type);
      return 0;
    }
    if ( v14 != 1 )
      return 0;
    v23.m_input = id_0;
    v15 = 1;
    if ( id == 20 )
    {
      p_displayName = &input->m_var->displayName;
    }
    else
    {
      if ( id != 11 )
        goto LABEL_27;
      p_displayName = &input->m_var->iconText;
    }
    v15 = 0;
    v23.m_skip = 0;
    bond::SimpleProtocolReader<bond::InputBuffer>::Read<std::wstring>(id_0, p_displayName);
LABEL_27:
    if ( v15 )
      bond::Skip<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer>>(id_0, type);
    return 0;
  }
  if ( transform == 8 )
    goto LABEL_29;
  v5 = transform - 2;
  if ( !v5 || (v6 = v5 - 1) == 0 )
  {
    bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>(id_0, type);
    return 0;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    bond::Skip<short,bond::SimpleProtocolReader<bond::InputBuffer>>(id_0, type);
    return 0;
  }
  v8 = v7 - 1;
  if ( !v8 )
    goto LABEL_33;
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_29;
  if ( v9 == 1 )
LABEL_33:
    bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>(id_0, type);
  return 0;
}
