/*
 * XREFs of ?GetNamedValue@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180055D20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180046EA4 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::GetNamedValue(
        SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rdi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rbx
  const wchar_t *StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  int Size; // ebx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  int Int32; // eax
  const unsigned __int16 *v18; // r8
  unsigned int v19; // edx
  __int64 v20; // r15
  __int64 v22; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h]
  int *v25; // [rsp+40h] [rbp-10h]
  HSTRING string; // [rsp+90h] [rbp+40h] BYREF
  DWORD v27; // [rsp+98h] [rbp+48h] BYREF

  v24 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v27 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v27 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25 = Value;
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
      0x189u,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v9],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F83B0, v7) )
  {
    v12 = 0;
    LODWORD(string) = 0;
    v13 = *((_QWORD *)this + 23);
    if ( !v13 )
    {
LABEL_15:
      v15 = *((_DWORD *)this + 59);
      if ( v15 )
        v16 = 100 * v12 / v15;
      else
        v16 = 100;
      if ( !v16 )
        v16 = 1;
      Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(v16, a3);
      goto LABEL_23;
    }
    Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
             v13,
             &string);
    if ( Size >= 0 )
    {
      v12 = (int)string;
      goto LABEL_15;
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F83D8, v11) )
    {
      Int32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 232), a3);
LABEL_23:
      Size = Int32;
      goto LABEL_29;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F83E8, v18) )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      Size = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *, HSTRING *))(*(_QWORD *)this + 88LL))(
               this,
               &string);
      if ( Size >= 0 )
        Size = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
      WindowsDeleteString(string);
      string = 0LL;
    }
    else
    {
      *a3 = 0LL;
      Size = -2147024809;
    }
  }
LABEL_29:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *Value;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    LODWORD(v22) = Size;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18Au,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v20],
      this,
      v22);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return (unsigned int)Size;
}
