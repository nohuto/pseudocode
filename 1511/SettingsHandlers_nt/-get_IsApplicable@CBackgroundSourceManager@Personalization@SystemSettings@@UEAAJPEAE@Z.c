/*
 * XREFs of ?get_IsApplicable@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180158FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180175920 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSourceManager::get_IsApplicable(
        SystemSettings::Personalization::CBackgroundSourceManager *this,
        bool *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  enum BackgroundType *v6; // rdx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  __int64 v9; // rdi
  int v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+68h] [rbp+10h] BYREF
  DWORD v13; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v6 = (enum BackgroundType *)"                                                                                          "
                              "                                                                                          "
                              "                                                                                          "
                              "                                                                                          "
                              "                                                                                          "
                              "                              ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_5bda2177fdceb2389846fe35ba94c0ae_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_5bda2177fdceb2389846fe35ba94c0ae_Traceguids,
        &asc_180316130[479LL - v7],
        this);
  }
  v12 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v12, v6);
  *a2 = v12 == 2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_5bda2177fdceb2389846fe35ba94c0ae_Traceguids,
      &asc_180316130[v9],
      this,
      v11);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return 0LL;
}
