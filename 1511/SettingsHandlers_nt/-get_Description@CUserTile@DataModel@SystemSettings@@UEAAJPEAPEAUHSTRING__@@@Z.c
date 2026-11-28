/*
 * XREFs of ?get_Description@CUserTile@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801ED910
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@UserTileGetDescription@UserPageTelemetry@@SA?AV01@XZ @ 0x1801D241C (--$Start@$$$V@UserTileGetDescription@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??1UserTileGetDescription@UserPageTelemetry@@QEAA@XZ @ 0x1801D56B0 (--1UserTileGetDescription@UserPageTelemetry@@QEAA@XZ.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1801F6858 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CUserTile::get_Description(
        SystemSettings::DataModel::CUserTile *this,
        HSTRING *a2)
{
  char v4; // dl
  int *Value; // rbx
  unsigned int v6; // ecx
  SystemSettings::DataModel::CUserManagerSingleton *v7; // rcx
  int Property; // eax
  unsigned int v9; // edi
  unsigned int v10; // ecx
  __int64 v11; // rsi
  unsigned int v13; // [rsp+28h] [rbp-1A0h]
  __int64 v14; // [rsp+30h] [rbp-198h] BYREF
  int TlsValue; // [rsp+38h] [rbp-190h] BYREF
  __int64 v16; // [rsp+40h] [rbp-188h]
  int *v17; // [rsp+48h] [rbp-180h]
  _BYTE v18[320]; // [rsp+50h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v16 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v14) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v14) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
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
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        &asc_18032A0F0[479LL - v6],
        this);
  }
  UserPageTelemetry::UserTileGetDescription::Start<>((struct wil::details::IFailureCallback *)v18, v4);
  Property = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v7, L"username", a2);
  v9 = Property;
  if ( Property < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      490LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)Property);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v18, v9);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
      &asc_18032A0F0[v11],
      this,
      v13,
      v14);
  }
  UserPageTelemetry::UserTileGetDescription::~UserTileGetDescription((UserPageTelemetry::UserTileGetDescription *)v18);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v14);
  return v9;
}
