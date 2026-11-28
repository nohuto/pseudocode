/*
 * XREFs of ?get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019CDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A5770 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *this,
        unsigned __int8 *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned __int8 v6; // si
  const CHAR *v7; // rdx
  unsigned int v8; // ecx
  SystemSettings::Personalization *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdi
  int v13; // [rsp+28h] [rbp-20h]
  DWORD v14; // [rsp+58h] [rbp+10h] BYREF
  int TlsValue; // [rsp+60h] [rbp+18h] BYREF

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
        0x2Cu,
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
        0x2Cu,
        &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
        &asc_1803AB0F0[479LL - v8],
        this);
  }
  if ( SHWindowsPolicy(POLID_NoLockScreenSlideshow, v7)
    || !SystemSettings::Personalization::IsLockScreenAllowed(v9)
    || (_BYTE)dword_180450110 && BYTE1(dword_180450110) )
  {
    v6 = 0;
  }
  *a2 = v6;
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
      0x2Du,
      &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
      &asc_1803AB0F0[v11],
      this,
      v13);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return 0LL;
}
