/*
 * XREFs of ?get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18016D8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$SlideshowSourceManagerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18016685C (--$SlideshowSourceManagerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        unsigned __int8 *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned __int8 v6; // si
  const CHAR *v7; // rdx
  unsigned int v8; // ecx
  const CHAR *v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rdi
  int v13; // [rsp+28h] [rbp-30h]
  bool v14; // [rsp+68h] [rbp+10h] BYREF
  DWORD v15; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v6 = 1;
  ++*p_TlsValue;
  v7 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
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
        0x1Au,
        &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
        &asc_1803171B0[479LL - v8],
        this);
  }
  if ( SHWindowsPolicy(POLID_NoLockScreenSlideshow, v7)
    || SHWindowsPolicy(POLID_NoLockScreen, v9)
    || (_BYTE)dword_1803A4150 && BYTE1(dword_1803A4150) )
  {
    v6 = 0;
  }
  *a2 = v6;
  v14 = v6 != 0;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetIsEnabled<bool>((__int64)&v14);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
      &asc_1803171B0[v11],
      this,
      v13);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return 0LL;
}
