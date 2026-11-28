/*
 * XREFs of ?GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A7190
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180056D00 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060A50 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA?AW4SourceType@123@XZ @ 0x1801A7350 (-GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA-AW4SourceType@123@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::GetProperty(
        SystemSettings::Personalization::CSlideshowFolder *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  unsigned int SourceType; // eax
  unsigned int UInt32; // eax
  unsigned int v11; // esi
  unsigned int v12; // edx
  __int64 v13; // rdi
  int v15; // [rsp+28h] [rbp-40h]
  DWORD v16; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_ce7d0bc08fac3447e951c4982e9caa40_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_ce7d0bc08fac3447e951c4982e9caa40_Traceguids,
        &asc_1803AD630[479LL - v8],
        this);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AD608, v7) )
  {
    SourceType = SystemSettings::Personalization::CSlideshowFolder::GetSourceType(this);
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(SourceType, a3);
  }
  else
  {
    UInt32 = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
  }
  v11 = UInt32;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = UInt32;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_ce7d0bc08fac3447e951c4982e9caa40_Traceguids,
      &asc_1803AD630[v13],
      this,
      v15,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return v11;
}
