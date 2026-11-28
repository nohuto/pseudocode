/*
 * XREFs of ?CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180159210
 * Callers:
 *     ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180159AE0 (-CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ??$Make@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@@12@XZ @ 0x18014077C (--$Make@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::CreateInstance(
        const HSTRING__ *a1,
        _QWORD *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  _OWORD *v7; // rdi
  int v8; // ebp
  HSTRING__ *v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // r14
  __int64 v14; // [rsp+20h] [rbp-68h]
  DWORD v15; // [rsp+30h] [rbp-58h] BYREF
  int TlsValue; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v17[9]; // [rsp+40h] [rbp-48h] BYREF

  v17[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v6],
      a1 + 222);
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB>(v17);
  v7 = (_OWORD *)v17[0];
  if ( v17[0] )
  {
    v8 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v17[0])(
           v17[0],
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a2);
    if ( v8 >= 0 )
    {
      v9 = (HSTRING__ *)(v7 + 2);
      v10 = 15LL;
      do
      {
        *(_OWORD *)v9 = *(_OWORD *)a1;
        *((_OWORD *)v9 + 1) = *((_OWORD *)a1 + 1);
        *((_OWORD *)v9 + 2) = *((_OWORD *)a1 + 2);
        *((_OWORD *)v9 + 3) = *((_OWORD *)a1 + 3);
        *((_OWORD *)v9 + 4) = *((_OWORD *)a1 + 4);
        *((_OWORD *)v9 + 5) = *((_OWORD *)a1 + 5);
        *((_OWORD *)v9 + 6) = *((_OWORD *)a1 + 6);
        v9 += 32;
        *((_OWORD *)v9 - 1) = *((_OWORD *)a1 + 7);
        a1 += 32;
        --v10;
      }
      while ( v10 );
      *(_OWORD *)v9 = *(_OWORD *)a1;
      v9[4] = *((_DWORD *)a1 + 4);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v12],
      v14);
  }
  if ( v7 )
  {
    v17[0] = 0LL;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v8;
}
