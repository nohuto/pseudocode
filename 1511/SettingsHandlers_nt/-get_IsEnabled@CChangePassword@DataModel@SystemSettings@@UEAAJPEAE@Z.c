/*
 * XREFs of ?get_IsEnabled@CChangePassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EF360
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x1800300C8 (WPP_SF_sqdl.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x18020B840 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 *     ?SHIsCurrentAccountGuest@@YAHXZ @ 0x18020B994 (-SHIsCurrentAccountGuest@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CChangePassword::get_IsEnabled(
        SystemSettings::DataModel::CChangePassword *this,
        unsigned __int8 *a2)
{
  int *Value; // rbx
  unsigned __int8 v5; // di
  unsigned int v6; // ecx
  char v7; // al
  unsigned int v8; // edx
  __int64 v9; // rsi
  DWORD v11; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v13; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  v5 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        &asc_18032A0F0[479LL - v6],
        this);
  }
  if ( byte_1803A5A48 )
  {
    v7 = byte_1803A5A4A;
  }
  else
  {
    byte_1803A5A49 = (unsigned int)SHIsCurrentAccountBuiltInAdmin() != 0;
    v7 = (unsigned int)SHIsCurrentAccountGuest() != 0;
    byte_1803A5A4A = v7;
    byte_1803A5A48 = 1;
  }
  if ( v7
    || (SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton),
        !byte_1803A5A46)
    || (SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton),
        byte_1803A5A44)
    || *((_BYTE *)this + 232) )
  {
    v5 = 0;
  }
  *a2 = v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Du,
      &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
      &asc_18032A0F0[v9],
      this,
      0,
      v5);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return 0LL;
}
