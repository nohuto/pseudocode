/*
 * XREFs of ?IsInboxSpellcheckerSelected@CTextServicesData@@QEAA_NXZ @ 0x1801391A4
 * Callers:
 *     ?get_IsApplicable@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18010D1B0 (-get_IsApplicable@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall CTextServicesData::IsInboxSpellcheckerSelected(CTextServicesData *this)
{
  int *Value; // rbx
  unsigned __int8 v3; // di
  PVOID *v4; // rcx
  unsigned int v5; // edx
  unsigned __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // edx
  __int64 v9; // rsi
  int v11; // [rsp+28h] [rbp-40h]
  DWORD v12; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v14; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  v3 = 1;
  if ( Value )
    ++*Value;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_1ee435b846ea3abe09f63c0be14b1031_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_1ee435b846ea3abe09f63c0be14b1031_Traceguids,
        &asc_18039BEB0[479LL - v5],
        this);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v6 = *((_QWORD *)this + 16);
  if ( *((_QWORD *)this + 5) <= v6
    || (v7 = CompareStringOrdinal(*(LPCWCH *)(*((_QWORD *)this + 4) + 24 * v6), -1, L"msspell", -1, 1),
        v4 = (PVOID *)WPP_GLOBAL_Control,
        v7 != 2) )
  {
    v3 = 0;
  }
  if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v3;
    WPP_SF_sqd(
      (TRACEHANDLE)v4[2],
      0x11u,
      &WPP_1ee435b846ea3abe09f63c0be14b1031_Traceguids,
      &asc_18039BEB0[v9],
      this,
      v11,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return v3;
}
