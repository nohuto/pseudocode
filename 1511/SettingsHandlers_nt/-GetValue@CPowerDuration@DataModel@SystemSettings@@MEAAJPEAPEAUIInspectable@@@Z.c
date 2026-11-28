/*
 * XREFs of ?GetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18017C810
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x18017D570 (-_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPowerDuration::GetValue(
        SystemSettings::DataModel::CPowerDuration *this,
        struct IInspectable **a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  PVOID *v6; // rcx
  struct IInspectable **v7; // r8
  unsigned int v8; // edx
  int PossibleValuesAndRecordCurrentValue; // eax
  int v10; // edi
  __int64 v11; // rax
  int ResourceStringValue; // eax
  unsigned int v13; // edx
  __int64 v14; // r14
  int v16; // [rsp+28h] [rbp-8h]
  DWORD v17; // [rsp+60h] [rbp+30h] BYREF
  struct IInspectable *v18; // [rsp+68h] [rbp+38h] BYREF
  int TlsValue; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  v7 = (struct IInspectable **)&_ImageBase;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_3c8de02dee0d27f73f44913ed2a2d018_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_3c8de02dee0d27f73f44913ed2a2d018_Traceguids,
        &asc_18031DFE0[479LL - v8],
        this);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 28) )
  {
    v10 = 0;
  }
  else
  {
    PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::CPowerDuration::_GetPossibleValuesAndRecordCurrentValue(this);
    v6 = (PVOID *)WPP_GLOBAL_Control;
    v10 = PossibleValuesAndRecordCurrentValue;
  }
  if ( v10 >= 0 )
  {
    v11 = *((_QWORD *)this + 27);
    if ( *(_BYTE *)(v11 + 12LL * *((unsigned int *)this + 62) + 4) )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      v10 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 32), &v18);
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
        v10 = 0;
        *a2 = v18;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      v6 = (PVOID *)WPP_GLOBAL_Control;
    }
    else
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              *(&SystemSettings::DataModel::CPowerDuration::_sc_rgridpPREDEFINED_DURATIONS
                              + 2 * *(unsigned int *)(v11 + 12LL * *((unsigned int *)this + 62) + 8)),
                              a2,
                              v7);
      v6 = (PVOID *)WPP_GLOBAL_Control;
      v10 = ResourceStringValue;
    }
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v13 = 5 * *p_TlsValue;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    v16 = v10;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x12u,
      &WPP_3c8de02dee0d27f73f44913ed2a2d018_Traceguids,
      &asc_18031DFE0[v14],
      this,
      v16);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v10;
}
