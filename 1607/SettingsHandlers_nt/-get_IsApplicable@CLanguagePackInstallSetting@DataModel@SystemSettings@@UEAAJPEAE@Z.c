/*
 * XREFs of ?get_IsApplicable@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801378F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x180064F74 (WPP_SF_sqdl.c)
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016E96C (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
        unsigned __int8 *a2)
{
  int *Value; // rbx
  unsigned __int8 v5; // si
  unsigned int v6; // ecx
  int DisplayLanguageState; // ebp
  bool v8; // al
  int v9; // edx
  unsigned int v10; // edx
  __int64 v11; // r14
  int v13; // [rsp+28h] [rbp-60h]
  int v14; // [rsp+30h] [rbp-58h]
  int v15; // [rsp+90h] [rbp+8h] BYREF
  DWORD v16; // [rsp+98h] [rbp+10h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+18h] BYREF
  int *v18; // [rsp+A8h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  v5 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_dc0064ca866f317fba2b826f74848043_Traceguids,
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
        &WPP_dc0064ca866f317fba2b826f74848043_Traceguids,
        &asc_18039B570[479LL - v6],
        this);
  }
  DisplayLanguageState = 0;
  v8 = *((_BYTE *)this + 272) != 0;
  *a2 = v8;
  if ( v8 )
  {
    v15 = 20;
    DisplayLanguageState = CLanguageDescriptionLogic::GetDisplayLanguageState(
                             qword_18044F1B8,
                             *((const unsigned __int16 **)this + 30),
                             (enum DISPLAY_LANGUAGE_STATE *)&v15);
    v9 = v15;
    if ( DisplayLanguageState >= 0 )
    {
      if ( (unsigned int)(v15 - 6) > 2 && !*((_BYTE *)this + 268) && !*((_BYTE *)this + 269) )
        v5 = 0;
      *a2 = v5;
    }
    *((_BYTE *)this + 270) = v9 == 2;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v14 = *a2;
    v13 = DisplayLanguageState;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_dc0064ca866f317fba2b826f74848043_Traceguids,
      &asc_18039B570[v11],
      this,
      v13,
      v14);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)DisplayLanguageState;
}
