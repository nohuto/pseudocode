/*
 * XREFs of ?SetValue@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801456B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?_InitializeStrings@CLanguageIMEListSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x180145ABC (-_InitializeStrings@CLanguageIMEListSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageIMEListSettingBase::SetValue(
        SystemSettings::DataModel::CLanguageIMEListSettingBase *this,
        SystemSettings::DataModel *a2)
{
  int *Value; // rdi
  const unsigned __int16 *v5; // r8
  unsigned int v6; // ecx
  __int64 v7; // rbx
  const wchar_t *StringRawBuffer; // rax
  int v9; // ebx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rbp
  __int64 v12; // r15
  unsigned int v13; // ecx
  __int64 v14; // r14
  __int64 v16; // [rsp+28h] [rbp-50h]
  DWORD v17; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v19; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Cu,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v7],
      (char)this,
      StringRawBuffer);
  }
  if ( *((_BYTE *)this + 232)
    || (v9 = SystemSettings::DataModel::CLanguageIMEListSettingBase::_InitializeStrings(this), v9 >= 0) )
  {
    v9 = -2147024809;
    v10 = *((_QWORD *)this + 26);
    v11 = 0LL;
    if ( v10 )
    {
      v12 = 0LL;
      while ( !SystemSettings::DataModel::IsHstringEqual(a2, *(const WCHAR **)(v12 + *((_QWORD *)this + 25)), v5) )
      {
        ++v11;
        v12 += 24LL;
        if ( v11 >= v10 )
          goto LABEL_19;
      }
      v9 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CLanguageIMEListSettingBase *, unsigned __int64))(*(_QWORD *)this + 280LL))(
             this,
             v11);
    }
  }
LABEL_19:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v16) = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Du,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v14],
      this,
      v16,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v9;
}
