/*
 * XREFs of ?GetValue@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180079470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x18006B59C (WPP_SF_S_ea_18006B59C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::GetValue(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rsi
  const char *v7; // rdx
  unsigned int v8; // ecx
  const unsigned __int16 *v9; // r8
  const WCHAR *v10; // rbx
  unsigned __int16 **v11; // r8
  int ResourceStringById; // eax
  unsigned int String; // ebx
  const wchar_t *v14; // r9
  unsigned int v15; // edx
  __int64 v16; // r14
  unsigned __int16 v18[4]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  __int64 v20; // [rsp+48h] [rbp-8h]
  DWORD v21; // [rsp+90h] [rbp+40h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+50h] BYREF
  int *v23; // [rsp+A8h] [rbp+58h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  v7 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_8e1d3ff5d4198dbfa564a2eebb7fe27f_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_8e1d3ff5d4198dbfa564a2eebb7fe27f_Traceguids,
        &asc_1802FBB50[479LL - v8],
        this);
  }
  *a3 = 0LL;
  (*(void (__fastcall **)(char *, const char *))(*((_QWORD *)this + 23) + 24LL))((char *)this + 184, v7);
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9350, v9) )
  {
    String = -2147024809;
    goto LABEL_25;
  }
  v10 = 0LL;
  *(_QWORD *)v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( dword_1803A1778 != 3 )
    goto LABEL_17;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  v19 = -1LL;
  v20 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_Connected",
                         (STRSAFE_LPWSTR *)v18,
                         v11);
  String = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v10 = *(const WCHAR **)v18;
LABEL_17:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v14 = (const wchar_t *)&pszDefault;
      if ( v10 )
        v14 = (const wchar_t *)v10;
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, &WPP_8e1d3ff5d4198dbfa564a2eebb7fe27f_Traceguids, v14);
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
    goto LABEL_23;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_8e1d3ff5d4198dbfa564a2eebb7fe27f_Traceguids,
      ResourceStringById);
LABEL_23:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
LABEL_25:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_8e1d3ff5d4198dbfa564a2eebb7fe27f_Traceguids,
      &asc_1802FBB50[v16],
      this,
      String,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return String;
}
