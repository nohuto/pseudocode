/*
 * XREFs of ?SetProperty@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180144D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?SetFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18010E5B0 (-SetFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::SetProperty(
        CCHSPinyinIMEData **this,
        SystemSettings::DataModel *string,
        struct IInspectable *a3)
{
  int *Value; // rsi
  unsigned int v7; // ecx
  __int64 v8; // rbx
  const wchar_t *StringRawBuffer; // rax
  int v10; // ebx
  const unsigned __int16 *v11; // r8
  unsigned __int64 v12; // r15
  const WCHAR **v13; // r12
  unsigned int v14; // edx
  __int64 v15; // r14
  __int64 v17; // [rsp+28h] [rbp-28h]
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]
  int *v21; // [rsp+48h] [rbp-8h]
  char v23; // [rsp+A0h] [rbp+50h] BYREF
  DWORD v24; // [rsp+A8h] [rbp+58h] BYREF

  v20 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)string, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x79u,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v8],
      (char)this,
      StringRawBuffer);
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v10 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &v18);
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    v13 = (const WCHAR **)&off_180313200;
    while ( 1 )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(string, *v13, v11) )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 144LL))(v18, &v23);
        if ( v10 >= 0 )
          break;
      }
      ++v12;
      v13 += 2;
      if ( v12 >= 0xB )
        goto LABEL_18;
    }
    v10 = ((__int64 (__fastcall *)(CCHSPinyinIMEData *, char))*(&funcs_180144ECB + 3 * v12))(this[28], v23 != 0);
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(v17) = v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x7Au,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v15],
      this,
      v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)v10;
}
