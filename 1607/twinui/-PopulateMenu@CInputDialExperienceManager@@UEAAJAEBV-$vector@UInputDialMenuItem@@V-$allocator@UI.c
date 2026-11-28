/*
 * XREFs of ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18039F8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Start@$$V@PopulateMenuActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18039C52C (--$Start@$$V@PopulateMenuActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18039CBA8 (--1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18039CF2C (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x1803A01D4 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1803A1DF4 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x1803A24CC (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ @ 0x1803A25D0 (-ResetPayload@CJsonSerializerHelper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::PopulateMenu(__int64 a1, __int64 *a2)
{
  unsigned __int64 v4; // r14
  __int64 i; // rdi
  __int64 v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  int Payload; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned __int16 *v13; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D8h]
  __int64 v15; // [rsp+38h] [rbp-D0h]
  __int64 v16; // [rsp+40h] [rbp-C8h]
  _BYTE v17[320]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v16 = -2LL;
  InputDial::InputDialTelemetry::PopulateMenuActivity::Start<>((InputDial::InputDialTelemetry::PopulateMenuActivity *)v17);
  v4 = 0LL;
  for ( i = 0LL; ; i += 104LL )
  {
    v6 = *a2;
    if ( v4 >= (a2[1] - *a2) / 104 )
      break;
    if ( *(_QWORD *)(i + v6 + 24) )
    {
      v7 = CInputDialExperienceManager::AddMenuItemToJsonPayload(
             (CJsonSerializerHelper **)(a1 - 104),
             (const struct InputDialMenuItem *)(i + v6));
      v8 = v7;
      if ( v7 < 0 )
      {
        v11 = 1093LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_23;
      }
    }
    else
    {
      v7 = CInputDialExperienceManager::TrySendAndResetJsonPayload((CInputDialExperienceManager *)(a1 - 104));
      v8 = v7;
      if ( v7 < 0 )
      {
        v11 = 1081LL;
        goto LABEL_21;
      }
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Payload = CInputDialExperienceManager::AddMenuItemToJsonPayload(
                  (CJsonSerializerHelper **)(a1 - 104),
                  (const struct InputDialMenuItem *)(i + *a2));
      v8 = Payload;
      if ( Payload < 0 )
      {
        v10 = 1084LL;
        goto LABEL_16;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      Payload = CJsonSerializerHelper::GetPayload(*(CJsonSerializerHelper **)(a1 + 296), &v13);
      v8 = Payload;
      if ( Payload < 0 )
      {
        v10 = 1085LL;
        goto LABEL_16;
      }
      Payload = CInputDialExperienceManager::SendMenuItemWithIconImage(
                  (CInputDialExperienceManager *)(a1 - 104),
                  v13,
                  *(_DWORD *)(*a2 + i + 80) - *(_DWORD *)(*a2 + i + 72),
                  *(const unsigned __int8 **)(*a2 + i + 72));
      v8 = Payload;
      if ( Payload < 0 )
      {
        v10 = 1088LL;
        goto LABEL_16;
      }
      Payload = CJsonSerializerHelper::ResetPayload(*(CJsonSerializerHelper **)(a1 + 296));
      v8 = Payload;
      if ( Payload < 0 )
      {
        v10 = 1089LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)Payload);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        goto LABEL_23;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    ++v4;
  }
  v7 = CInputDialExperienceManager::TrySendAndResetJsonPayload((CInputDialExperienceManager *)(a1 - 104));
  v8 = v7;
  if ( v7 < 0 )
  {
    v11 = 1097LL;
    goto LABEL_21;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17);
  v8 = 0;
LABEL_23:
  InputDial::InputDialTelemetry::PopulateMenuActivity::~PopulateMenuActivity((InputDial::InputDialTelemetry::PopulateMenuActivity *)v17);
  return v8;
}
