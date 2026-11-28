/*
 * XREFs of ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019CA60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ @ 0x1801792A4 (-Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A5770 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetFolderCount@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z @ 0x1801A5E10 (-GetFolderCount@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        unsigned __int8 *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  const CHAR *v6; // rdx
  SystemSettings::Personalization *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdi
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-58h]
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-48h] BYREF
  int TlsValue; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v17[32]; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+70h] [rbp-10h]
  int v20; // [rsp+74h] [rbp-Ch]

  HIDWORD(v14) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    HIDWORD(v14) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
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
        &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
        &asc_1803AB0F0[479LL - v5],
        this);
  }
  *a2 = 0;
  if ( SystemSettings::Personalization::CSlideshowSingleton::GetFolderCount(
         (SystemSettings::Personalization::CSlideshowSingleton *)&qword_18044FE08,
         &v15) >= 0
    && v15 < 0xA
    && !SHWindowsPolicy(POLID_NoLockScreenSlideshow, v6)
    && SystemSettings::Personalization::IsLockScreenAllowed(v7)
    && (!(_BYTE)dword_180450110 || !BYTE1(dword_180450110)) )
  {
    *a2 = 1;
  }
  LOBYTE(v14) = *a2 != 0;
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)PersonalizeSettingsLogging::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(v8, 0x200000000000uLL) )
  {
    v20 = 0;
    v18 = &v14;
    v19 = 1;
    TlgWrite(v9, &unk_18037B412, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v17);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(pData) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
      &asc_1803AB0F0[v11],
      this,
      pData,
      v14);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v14 + 1);
  return 0LL;
}
