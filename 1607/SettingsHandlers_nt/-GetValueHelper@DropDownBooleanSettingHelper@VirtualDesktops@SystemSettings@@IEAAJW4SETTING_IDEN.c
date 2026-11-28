/*
 * XREFs of ?GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@HPEA_N@Z @ 0x180228474
 * Callers:
 *     ?GetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1802281A0 (-GetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180228310 (-GetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18000EAE4 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetValueHelper(
        __int64 a1,
        unsigned int a2,
        DWORD a3,
        bool *a4)
{
  unsigned __int8 *Value; // rax
  unsigned __int8 *Data4; // rbx
  unsigned int v9; // ecx
  void **v10; // r9
  int ImmersiveShellComponentInterface; // esi
  unsigned int v12; // edx
  __int64 v13; // rdi
  int v15; // [rsp+28h] [rbp-18h]
  struct _GUID v16; // [rsp+30h] [rbp-10h] BYREF
  DWORD v17; // [rsp+80h] [rbp+40h] BYREF
  int v18; // [rsp+88h] [rbp+48h] BYREF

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
        &WPP_127dd0d125b13dd0c5badf2b4373b270_Traceguids,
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
        &WPP_127dd0d125b13dd0c5badf2b4373b270_Traceguids,
        &asc_1803BC770[479LL - v9],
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
      &WPP_127dd0d125b13dd0c5badf2b4373b270_Traceguids,
      &asc_1803BC770[v13],
      a1,
      v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  --*(_DWORD *)Data4;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)ImmersiveShellComponentInterface;
}
