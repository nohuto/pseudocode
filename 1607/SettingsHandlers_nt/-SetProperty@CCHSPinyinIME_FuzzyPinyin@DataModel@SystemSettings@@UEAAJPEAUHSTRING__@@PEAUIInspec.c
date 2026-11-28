/*
 * XREFs of ?SetProperty@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016A720
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::SetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rsi
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v10; // r8
  int v11; // r14d
  unsigned __int64 v12; // rsi
  const WCHAR **v13; // r15
  __int64 v14; // rdx
  unsigned int v15; // edx
  __int64 v16; // rdi
  __int64 v18; // [rsp+28h] [rbp-28h]
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h]
  int *v22; // [rsp+48h] [rbp-8h]
  char v23; // [rsp+A0h] [rbp+50h] BYREF
  DWORD v24; // [rsp+A8h] [rbp+58h] BYREF

  v21 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v22 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x85u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v8],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v11 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &v19);
  if ( v11 >= 0 )
  {
    v12 = 0LL;
    v13 = (const WCHAR **)&off_1804456C0;
    while ( 1 )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, *v13, v10) )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 144LL))(v19, &v23);
        if ( v11 >= 0 )
          break;
      }
      ++v12;
      v13 += 2;
      if ( v12 >= 0xB )
        goto LABEL_18;
    }
    LOBYTE(v14) = v23 != 0;
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64))*(&off_180443030 + 3 * v12))(*((_QWORD *)this + 30), v14);
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x86u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v16],
      this,
      v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)v11;
}
