/*
 * XREFs of ?_InitPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@AEAAJXZ @ 0x1801BE188
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B8E90 (-GetPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?GetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BA430 (-GetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 *     ?SetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BD3F0 (-SetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::_InitPossibleValues(
        SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled *this)
{
  int *Value; // rsi
  PVOID *v3; // rcx
  unsigned int v4; // edx
  int ResourceStringById; // ebx
  __int64 v6; // r15
  char *v7; // rbx
  SystemSettings::DataModel *v8; // rcx
  unsigned __int16 **v9; // r8
  unsigned int v10; // edx
  __int64 v11; // r14
  int v13; // [rsp+28h] [rbp-40h]
  DWORD v14; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Au,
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
        0x4Au,
        &WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
        &asc_18034C6C0[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  ResourceStringById = 0;
  if ( !*((_BYTE *)this + 308) )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= 3 )
        break;
      v7 = (char *)this + 24 * v6;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v7 + 232));
      v8 = (SystemSettings::DataModel *)(&SystemSettings::Input::c_PTPTouchPadThreeFingerSlideEnabledState)[v6];
      *((_QWORD *)v7 + 30) = -1LL;
      *((_QWORD *)v7 + 31) = -1LL;
      v6 = (unsigned int)(v6 + 1);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v8, (STRSAFE_LPWSTR *)v7 + 29, v9);
    }
    while ( ResourceStringById >= 0 );
    if ( ResourceStringById >= 0 )
      *((_BYTE *)this + 308) = 1;
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = ResourceStringById;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0x4Bu,
      &WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
      &asc_18034C6C0[v11],
      this,
      v13);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)ResourceStringById;
}
