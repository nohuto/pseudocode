/*
 * XREFs of ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180194610
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A5770 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A5EAC (-IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1802801B4 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1802805B8 (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::GetNamedValue(
        SystemSettings::Personalization::CLockScreenPreview *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  char v8; // bp
  unsigned int v9; // ecx
  __int64 v10; // rdi
  PCWSTR StringRawBuffer; // rax
  SystemSettings::Personalization::CSlideshowSingleton *v12; // rcx
  const unsigned __int16 *v13; // r8
  const CHAR *v14; // rdx
  SystemSettings::Personalization *v15; // rcx
  unsigned int Boolean; // eax
  unsigned __int64 v17; // rdx
  const unsigned __int16 *v18; // r8
  int TimeString; // eax
  unsigned __int64 v20; // rdx
  unsigned int v21; // edi
  unsigned int v22; // edx
  __int64 v23; // rsi
  __int64 v25; // [rsp+28h] [rbp-280h]
  __int64 v26; // [rsp+30h] [rbp-278h] BYREF
  int TlsValue; // [rsp+38h] [rbp-270h] BYREF
  __int64 v28; // [rsp+40h] [rbp-268h]
  int *v29; // [rsp+48h] [rbp-260h]
  unsigned __int16 v30[264]; // [rsp+50h] [rbp-258h] BYREF

  v28 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v26) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v26) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v29 = Value;
  v8 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_77a847c8a8283fbbd981f5e054768fac_Traceguids,
      &asc_1803AA320[v10],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA2C0, v7) )
  {
    if ( !SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(v12)
      || SHWindowsPolicy(POLID_NoLockScreenSlideshow, v14)
      || !SystemSettings::Personalization::IsLockScreenAllowed(v15)
      || (_BYTE)dword_180450110 && BYTE1(dword_180450110) )
    {
      v8 = 0;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v8, a3);
    goto LABEL_25;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA2E8, v13) )
  {
    TimeString = CLockScreenTimeDateHelper::GetTimeString(v30, v17);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA2F8, v18) )
    {
      *a3 = 0LL;
      v21 = -2147024809;
      goto LABEL_27;
    }
    TimeString = CLockScreenTimeDateHelper::GetDateString(v30, v20);
  }
  v21 = TimeString;
  if ( TimeString >= 0 )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v30, a3);
LABEL_25:
    v21 = Boolean;
  }
LABEL_27:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v22 = 5 * *Value;
    if ( v22 > 0x1E1 )
      v23 = 0LL;
    else
      v23 = 479LL - v22;
    LODWORD(v25) = v21;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_77a847c8a8283fbbd981f5e054768fac_Traceguids,
      &asc_1803AA320[v23],
      this,
      v25,
      v26);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v26);
  return v21;
}
