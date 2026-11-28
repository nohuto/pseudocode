/*
 * XREFs of ?GetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007CE90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180046EA4 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180083664 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::GetProperty(
        SystemSettings::DataModel::CMbnPinSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rsi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  unsigned int v9; // ebx
  const unsigned __int16 *v10; // r8
  const WCHAR *v11; // rcx
  unsigned int String; // eax
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  char v16; // cl
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  unsigned int v27; // edx
  __int64 v28; // r15
  unsigned int v30; // [rsp+28h] [rbp-40h]
  DWORD v31; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v33; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v31 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v31 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v33 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 64);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802FC0C0[479LL - v8],
        (char *)this - 64);
  }
  v9 = -2147467259;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 193) )
    SystemSettings::DataModel::CMbnPinSetting::_Initialize((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB30, v7) )
  {
    v11 = (const WCHAR *)*((_QWORD *)this + 29);
LABEL_14:
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3);
LABEL_42:
    v9 = String;
    goto LABEL_43;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB18, v10) )
  {
    v11 = (const WCHAR *)*((_QWORD *)this + 35);
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB68, v13) )
  {
    v11 = (const WCHAR *)*((_QWORD *)this + 32);
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB80, v14) )
  {
    v16 = *((_BYTE *)this + 220);
LABEL_41:
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
    goto LABEL_42;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCBF8, v15) )
    goto LABEL_22;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCBC0, v17) )
  {
    v16 = *((_BYTE *)this + 221);
    goto LABEL_41;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCC50, v18) )
    goto LABEL_22;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCC18, v19) )
  {
    v16 = *((_BYTE *)this + 222);
    goto LABEL_41;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCCA0, v20) )
  {
LABEL_22:
    v11 = (const WCHAR *)*((_QWORD *)this + 38);
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCBA0, v21) )
  {
    v16 = *((_BYTE *)this + 223);
    goto LABEL_41;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v22) )
  {
    String = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CMbnPinSetting *, struct IInspectable **))(*(_QWORD *)this + 216LL))(
               this,
               a3);
    goto LABEL_42;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCAD0, v23) )
  {
    v16 = *((_BYTE *)this + 333);
    goto LABEL_41;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCC80, v24) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 84), a3);
    goto LABEL_42;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB48, v25) )
  {
    v16 = 0;
    goto LABEL_41;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FBDB8, v26) )
  {
    v16 = *((_BYTE *)this + 224);
    goto LABEL_41;
  }
LABEL_43:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v27 = 5 * *Value;
    if ( v27 > 0x1E1 )
      v28 = 0LL;
    else
      v28 = 479LL - v27;
    v30 = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
      &asc_1802FC0C0[v28],
      (char *)this - 64,
      v30,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v31);
  return v9;
}
