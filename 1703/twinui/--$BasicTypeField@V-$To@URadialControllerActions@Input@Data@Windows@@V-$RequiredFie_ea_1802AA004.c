/*
 * XREFs of ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1802AA004
 * Callers:
 *     ??$ReadFields@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B7728 (--$ReadFields@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldVa_ea_1802B7728.c)
 * Callees:
 *     ??$Deserialize@H@?$value@CAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802AAD2C (--$Deserialize@H@-$value@CAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Deserialize@H@?$value@FAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802AADB4 (--$Deserialize@H@-$value@FAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 *     ??$Read@H@InputBuffer@bond@@QEAAXAEAH@Z @ 0x1802B1C08 (--$Read@H@InputBuffer@bond@@QEAAXAEAH@Z.c)
 *     ??$Skip@FV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B974C (--$Skip@FV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@MV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B98F0 (--$Skip@MV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@NV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B9A94 (--$Skip@NV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA2EC (--$Skip@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA43C (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@EV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BAA88 (--$Skip@EV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        unsigned __int16 id,
        const std::nothrow_t *type,
        int transform,
        const bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions> > *input,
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
  int *v16; // rdx
  int *p_defaultActionIndex; // rdx
  int *p_defaultActionId; // rdx
  bond::value<short,bond::SimpleProtocolReader<bond::InputBuffer> &,void> v20; // [rsp+28h] [rbp-18h] BYREF

  if ( transform <= 8 )
  {
    if ( transform != 8 )
    {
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
    bond::Skip<double,bond::SimpleProtocolReader<bond::InputBuffer>>(id_0, type);
    return 0;
  }
  v10 = transform - 9;
  if ( !v10 )
  {
    bond::Skip<std::string,bond::SimpleProtocolReader<bond::InputBuffer>>(id_0, type);
    return 0;
  }
  v11 = v10 - 5;
  if ( !v11 )
  {
    v20.m_input = id_0;
    v20.m_skip = 1;
    if ( id == 21 )
    {
      p_defaultActionId = &input->m_var->defaultActionId;
    }
    else
    {
      if ( id != 20 )
        goto LABEL_43;
      p_defaultActionId = &input->m_var->defaultActionIndex;
    }
    bond::value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
      (bond::value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *)&v20,
      p_defaultActionId);
LABEL_43:
    if ( v20.m_skip )
      bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>(v20.m_input, type);
    return 0;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v20.m_input = id_0;
    v20.m_skip = 1;
    if ( id == 21 )
    {
      p_defaultActionIndex = &input->m_var->defaultActionId;
    }
    else
    {
      if ( id != 20 )
        goto LABEL_36;
      p_defaultActionIndex = &input->m_var->defaultActionIndex;
    }
    bond::value<short,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(&v20, p_defaultActionIndex);
LABEL_36:
    if ( v20.m_skip )
      bond::Skip<short,bond::SimpleProtocolReader<bond::InputBuffer>>(v20.m_input, type);
    return 0;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
        bond::Skip<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer>>(id_0, type);
      return 0;
    }
    goto LABEL_23;
  }
  v20.m_input = id_0;
  v15 = 1;
  if ( id == 21 )
  {
    v16 = &input->m_var->defaultActionId;
  }
  else
  {
    if ( id != 20 )
      goto LABEL_29;
    v16 = &input->m_var->defaultActionIndex;
  }
  v15 = 0;
  v20.m_skip = 0;
  bond::InputBuffer::Read<int>(&id_0->m_input, v16);
LABEL_29:
  if ( v15 )
LABEL_30:
    bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>(id_0, type);
  return 0;
}
