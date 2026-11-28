/*
 * XREFs of ?GetSettingsCollection@CUserList@DataModel@SystemSettings@@MEAAJXZ @ 0x1801DBEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@UserListGetSettingsCollection@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801D23DC (--$Start@$$$V@UserListGetSettingsCollection@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??1UserListGetSettingsCollection@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801D5658 (--1UserListGetSettingsCollection@OtherUsersPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CUserList::GetSettingsCollection(
        SystemSettings::DataModel::CUserList *this)
{
  char v2; // dl
  int *Value; // rdi
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  __int64 v6; // rsi
  int v8; // [rsp+28h] [rbp-190h]
  __int64 v9; // [rsp+30h] [rbp-188h] BYREF
  int TlsValue; // [rsp+38h] [rbp-180h] BYREF
  __int64 v11; // [rsp+40h] [rbp-178h]
  int *v12; // [rsp+48h] [rbp-170h]
  _BYTE v13[320]; // [rsp+50h] [rbp-168h] BYREF

  v11 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v9) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v9) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x76u,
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
        0x76u,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        &asc_18032A0F0[479LL - v4],
        this);
  }
  OtherUsersPageTelemetry::UserListGetSettingsCollection::Start<>((struct wil::details::IFailureCallback *)v13, v2);
  if ( !*((_BYTE *)this + 248) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CUserList *, SystemSettings::DataModel::CUserList *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v13, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v8 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x77u,
      &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
      &asc_18032A0F0[v6],
      this,
      v8,
      v9);
  }
  OtherUsersPageTelemetry::UserListGetSettingsCollection::~UserListGetSettingsCollection((OtherUsersPageTelemetry::UserListGetSettingsCollection *)v13);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v9);
  return 0LL;
}
