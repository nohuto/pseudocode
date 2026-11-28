/*
 * XREFs of ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E3810
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180023CB0 (-GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ??4?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180044AA4 (--4-$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 *     ??$Make@VCShareSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800E23F8 (--$Make@VCShareSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCShareSe.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::GetValue(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rsi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rbx
  const wchar_t *StringRawBuffer; // rax
  _QWORD *v11; // rdi
  __int64 *v12; // rax
  __int64 v13; // r15
  unsigned int v14; // ebx
  unsigned int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // r14
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20[4]; // [rsp+30h] [rbp-48h] BYREF
  DWORD v21; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  v20[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20[2] = (__int64)Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_058e88ccc2c7cd910a77766a9c6e928d_Traceguids,
      &asc_180305E20[v9],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803060C8, v7) )
  {
    v15 = SystemSettings::DataModel::CListSetting::GetValue(this, a2, a3);
    goto LABEL_18;
  }
  v11 = (_QWORD *)((char *)this + 224);
  if ( *((_QWORD *)this + 28) )
    goto LABEL_16;
  v12 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CShareSetting>(v20);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(
    (__int64 *)this + 28,
    (char *)v12);
  v13 = v20[0];
  if ( v20[0] )
  {
    v20[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = *v11 == 0LL ? 0x8007000E : 0;
  if ( *v11 )
  {
LABEL_16:
    v15 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*v11)(
            *v11,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
LABEL_18:
    v14 = v15;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v19) = v14;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_058e88ccc2c7cd910a77766a9c6e928d_Traceguids,
      &asc_180305E20[v17],
      this,
      v19);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return v14;
}
