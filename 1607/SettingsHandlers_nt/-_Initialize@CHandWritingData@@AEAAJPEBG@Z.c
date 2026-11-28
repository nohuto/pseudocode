/*
 * XREFs of ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x180138060
 * Callers:
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x180137C34 (-CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x18013830C (-_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18029F12C (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHandWritingData::_Initialize(CHandWritingData *this, size_t *a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  int IsSupportedRecognizerInstalled; // ebx
  int v7; // eax
  unsigned int v8; // edx
  __int64 v9; // r14
  int v11; // [rsp+28h] [rbp-50h]
  DWORD v12; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v14; // [rsp+98h] [rbp+20h]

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
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_70727f3da5c53339b07a92b9b094d95c_Traceguids,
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
        &WPP_70727f3da5c53339b07a92b9b094d95c_Traceguids,
        &asc_18039B7E0[479LL - v5],
        this);
  }
  IsSupportedRecognizerInstalled = StringCchCopyW((unsigned __int16 *)this, 0x100uLL, a2);
  if ( IsSupportedRecognizerInstalled >= 0 )
  {
    IsSupportedRecognizerInstalled = CHandWritingData::_IsSupportedRecognizerInstalled(
                                       this,
                                       (const unsigned __int16 *)a2);
    if ( IsSupportedRecognizerInstalled >= 0 )
    {
      GetLangDBStringProperty(
        Bcp47GetIsoLanguageCode,
        (const unsigned __int16 *)a2,
        256,
        (unsigned __int16 *)this + 512);
      if ( *((_BYTE *)this + 2048) )
      {
        v7 = StringCchCopyW((unsigned __int16 *)this + 256, 0x100uLL, a2);
LABEL_16:
        IsSupportedRecognizerInstalled = v7;
        goto LABEL_17;
      }
      if ( CompareStringOrdinal((LPCWCH)this + 512, -1, L"zh", -1, 1) != 2 )
      {
        GetLangDBStringProperty(Bcp47GetMuiForm, (const unsigned __int16 *)a2, 256, (unsigned __int16 *)this + 256);
        v7 = CHandWritingData::_IsSupportedRecognizerInstalled(this, (const unsigned __int16 *)this + 256);
        goto LABEL_16;
      }
    }
  }
LABEL_17:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = IsSupportedRecognizerInstalled;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_70727f3da5c53339b07a92b9b094d95c_Traceguids,
      &asc_18039B7E0[v9],
      this,
      v11,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)IsSupportedRecognizerInstalled;
}
