/*
 * XREFs of ?GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800649A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180004610 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180009990 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ @ 0x180064E5C (-InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModePreference::GetValue(
        SystemSettings::ShellMode::ShellModePreference *this,
        struct IInspectable **a2)
{
  unsigned __int8 *Value; // rax
  unsigned __int8 *Data4; // rsi
  unsigned int v6; // ecx
  int inited; // ebx
  void **v8; // r9
  struct IInspectable *v9; // rax
  unsigned int v10; // edx
  __int64 v11; // r14
  int v13; // [rsp+28h] [rbp-18h]
  struct _GUID v14; // [rsp+30h] [rbp-10h] BYREF
  DWORD v15; // [rsp+88h] [rbp+48h] BYREF
  unsigned int v16; // [rsp+90h] [rbp+50h] BYREF
  struct IInspectable *v17; // [rsp+98h] [rbp+58h] BYREF

  Value = (unsigned __int8 *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  Data4 = Value;
  if ( !Value )
  {
    *(_DWORD *)v14.Data4 = 0;
    Data4 = v14.Data4;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, v14.Data4);
  }
  ++*(_DWORD *)Data4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Data4;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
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
        &WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
        &asc_180291410[479LL - v6],
        this);
  }
  *a2 = 0LL;
  inited = SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    *(_QWORD *)&v14.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
    inited = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
               (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               &v14,
               v8);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)&v14.Data1 + 56LL))(
                 *(_QWORD *)&v14.Data1,
                 &v16);
      if ( inited >= 0 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        inited = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v16 + 23), &v17);
        if ( inited >= 0 )
        {
          v9 = v17;
          v17 = 0LL;
          *a2 = v9;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Data4;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = inited;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
      &asc_180291410[v11],
      this,
      v13);
  }
  --*(_DWORD *)Data4;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)inited;
}
