/*
 * XREFs of ?GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@HPEA_N@Z @ 0x1801FA674
 * Callers:
 *     ?GetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801FA3A0 (-GetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801FA510 (-GetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180004610 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetValueHelper(
        __int64 a1,
        unsigned int a2,
        DWORD a3,
        bool *a4)
{
  unsigned __int8 *Value; // rax
  unsigned __int8 *Data4; // rsi
  unsigned int v9; // ecx
  void **v10; // r9
  int ImmersiveShellComponentInterface; // ebx
  unsigned int v12; // edx
  __int64 v13; // r14
  int v15; // [rsp+28h] [rbp-18h]
  struct _GUID v16; // [rsp+30h] [rbp-10h] BYREF
  DWORD v17; // [rsp+90h] [rbp+50h] BYREF
  int v18; // [rsp+98h] [rbp+58h] BYREF

  v17 = a3;
  Value = (unsigned __int8 *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  Data4 = Value;
  if ( !Value )
  {
    *(_DWORD *)v16.Data4 = 0;
    Data4 = v16.Data4;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, v16.Data4);
  }
  ++*(_DWORD *)Data4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *(_DWORD *)Data4;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_6e79a523180ca6af0d3eaf4e6d0b4a88_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_6e79a523180ca6af0d3eaf4e6d0b4a88_Traceguids,
        &asc_18032B800[479LL - v9],
        a1);
  }
  *(_QWORD *)&v16.Data1 = 0LL;
  *a4 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                       (SystemSettings::DataModel *)&SID_ImmersiveSettingsCache,
                                       &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                       &v16,
                                       v10);
  if ( ImmersiveShellComponentInterface >= 0 )
  {
    ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)&v16.Data1 + 32LL))(
                                         *(_QWORD *)&v16.Data1,
                                         a2,
                                         &v18);
    if ( ImmersiveShellComponentInterface >= 0 )
      *a4 = v18 != 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *(_DWORD *)Data4;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = ImmersiveShellComponentInterface;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_6e79a523180ca6af0d3eaf4e6d0b4a88_Traceguids,
      &asc_18032B800[v13],
      a1,
      v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  --*(_DWORD *)Data4;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)ImmersiveShellComponentInterface;
}
