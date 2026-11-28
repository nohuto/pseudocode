/*
 * XREFs of ?_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ @ 0x1801BDFC0
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B8CA0 (-GetPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspect.c)
 *     ?GetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B9F00 (-GetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BCCB0 (-SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Found.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::_InitPossibleValues(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this)
{
  int *Value; // rax
  int *p_TlsValue; // rsi
  PVOID *v4; // rcx
  unsigned int v5; // edx
  int v6; // ebx
  __int64 v7; // r15
  const unsigned __int16 * near **v8; // r12
  bool v9; // zf
  char *v10; // rbx
  unsigned __int16 **v11; // r8
  int ResourceStringById; // eax
  unsigned int v13; // edx
  __int64 v14; // r14
  int v16; // [rsp+28h] [rbp-30h]
  DWORD v17; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF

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
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
        &asc_18034C6C0[479LL - v5],
        this);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v6 = 0;
  if ( !*((_BYTE *)this + 332) )
  {
    v7 = 0LL;
    v8 = &SystemSettings::Input::c_PTPTouchPadActivationState;
    v9 = (qword_18045061C & 0x4000000000LL) == 0;
    *((_DWORD *)this + 82) = 4;
    if ( v9 )
      v8 = &SystemSettings::Input::c_LegacyTouchPadActivationState;
    do
    {
      if ( (unsigned int)v7 >= *((_DWORD *)this + 82) )
        break;
      v10 = (char *)this + 24 * v7;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v10 + 232));
      *((_QWORD *)v10 + 30) = -1LL;
      *((_QWORD *)v10 + 31) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)v8[v7],
                             (STRSAFE_LPWSTR *)v10 + 29,
                             v11);
      v7 = (unsigned int)(v7 + 1);
      v6 = ResourceStringById;
    }
    while ( ResourceStringById >= 0 );
    if ( v6 >= 0 )
      *((_BYTE *)this + 332) = 1;
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
  {
    v13 = 5 * *p_TlsValue;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    v16 = v6;
    WPP_SF_sqd(
      (TRACEHANDLE)v4[2],
      0x1Fu,
      &WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
      &asc_18034C6C0[v14],
      this,
      v16);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v6;
}
