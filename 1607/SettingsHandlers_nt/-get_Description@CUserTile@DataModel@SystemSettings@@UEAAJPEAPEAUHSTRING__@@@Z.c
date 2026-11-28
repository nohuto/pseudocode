/*
 * XREFs of ?get_Description@CUserTile@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021AD10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1801F1F0C (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$Start@$$V@UserTileGetDescription@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FD46C (--$Start@$$V@UserTileGetDescription@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??1UserTileGetDescription@UserPageTelemetry@@QEAA@XZ @ 0x1802011F0 (--1UserTileGetDescription@UserPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210730 (-Stop@-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CUserTile::get_Description(
        SystemSettings::DataModel::CUserTile *this,
        HSTRING *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  SystemSettings::DataModel::CUserManagerSingleton *v6; // rcx
  int Property; // eax
  unsigned int v8; // edi
  unsigned int v9; // ecx
  __int64 v10; // rsi
  unsigned int v12; // [rsp+28h] [rbp-1A0h]
  __int64 v13; // [rsp+30h] [rbp-198h] BYREF
  int TlsValue; // [rsp+38h] [rbp-190h] BYREF
  __int64 v15; // [rsp+40h] [rbp-188h]
  int *v16; // [rsp+48h] [rbp-180h]
  __int64 v17[40]; // [rsp+50h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v15 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v13) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v13) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v5],
        this);
  }
  UserPageTelemetry::UserTileGetDescription::Start<>((UserPageTelemetry::UserTileGetDescription *)v17);
  Property = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v6, L"username", a2);
  v8 = Property;
  if ( Property < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x225,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)Property);
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v17, v8);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v10],
      this,
      v12,
      v13);
  }
  UserPageTelemetry::UserTileGetDescription::~UserTileGetDescription((UserPageTelemetry::UserTileGetDescription *)v17);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v13);
  return v8;
}
