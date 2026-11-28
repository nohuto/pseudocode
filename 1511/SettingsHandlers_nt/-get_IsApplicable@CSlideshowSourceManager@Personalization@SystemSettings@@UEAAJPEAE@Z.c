/*
 * XREFs of ?get_IsApplicable@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18016CD90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$SlideshowSourceManagerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x180166714 (--$SlideshowSourceManagerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18017A9A0 (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        bool *a2)
{
  int *Value; // rax
  SystemSettings::Personalization::CSlideshowSingleton *v5; // rcx
  int *p_TlsValue; // rbx
  unsigned int v7; // ecx
  bool ShouldHideSlideshowUI; // al
  unsigned int v9; // ecx
  __int64 v10; // rdi
  int v12; // [rsp+28h] [rbp-30h]
  bool v13; // [rsp+68h] [rbp+10h] BYREF
  DWORD v14; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
        &asc_1803171B0[479LL - v7],
        this);
  }
  ShouldHideSlideshowUI = SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(v5);
  *a2 = !ShouldHideSlideshowUI;
  v13 = !ShouldHideSlideshowUI;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetIsApplicable<bool>((__int64)&v13);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
      &asc_1803171B0[v10],
      this,
      v12);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return 0LL;
}
