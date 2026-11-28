/*
 * XREFs of ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180032880
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180032C34 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800336E0 (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180033914 (-_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        struct IInspectable **a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  int CurrentTime; // edi
  int v8; // ecx
  char v9; // dl
  unsigned int v10; // edx
  __int64 v11; // r14
  DWORD v13; // [rsp+60h] [rbp+30h] BYREF
  struct IInspectable *v14; // [rsp+68h] [rbp+38h] BYREF
  int TlsValue; // [rsp+70h] [rbp+40h] BYREF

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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_e1629937d0bf6d3b253294d31a46dde5_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_e1629937d0bf6d3b253294d31a46dde5_Traceguids,
        &asc_1802F5D30[479LL - v6],
        this);
  }
  *a2 = 0LL;
  if ( *((_QWORD *)this + 29) )
    CurrentTime = 0;
  else
    CurrentTime = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization(this);
  if ( CurrentTime >= 0 )
  {
    CurrentTime = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_GetCurrentTime(this);
    if ( CurrentTime < 0 )
    {
      SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(this, 0);
      goto LABEL_21;
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    CurrentTime = SystemSettings::DataModel::PropValueHelper::CreateString(**((const WCHAR ***)this + 27), &v14);
    if ( CurrentTime < 0 )
      goto LABEL_19;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
    CurrentTime = 0;
    *a2 = v14;
    v8 = *(_DWORD *)(*((_QWORD *)this + 8) + 16LL);
    if ( v8 == 1 )
    {
      v9 = HIBYTE(word_1803A09F8);
    }
    else
    {
      if ( v8 != 2 )
      {
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        goto LABEL_21;
      }
      v9 = byte_1803A09FA;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(this, v9);
    goto LABEL_19;
  }
LABEL_21:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_e1629937d0bf6d3b253294d31a46dde5_Traceguids,
      &asc_1802F5D30[v11],
      this,
      CurrentTime);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)CurrentTime;
}
