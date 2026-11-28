/*
 * XREFs of ?GetPackageDisplayNameFromStateRepositry@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUIPackage@StateRepository@Internal@Windows@@PEAPEAG@Z @ 0x1800561BC
 * Callers:
 *     ?get_Description@CBatterySaverBackgroundApp@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180062430 (-get_Description@CBatterySaverBackgroundApp@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000D6B4 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetPackageDisplayNameFromStateRepositry(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        struct Windows::Internal::StateRepository::IPackage *a2,
        unsigned __int16 **a3)
{
  int *Value; // rdi
  unsigned int v6; // ecx
  HRESULT v7; // r14d
  __int64 v8; // rax
  __int64 v9; // rsi
  USHORT v10; // dx
  TRACEHANDLE v11; // rcx
  const WCHAR *StringRawBuffer; // rax
  _QWORD *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // r15
  unsigned __int16 *v16; // rax
  unsigned int v17; // edx
  HRESULT v19; // [rsp+28h] [rbp-D8h]
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v21; // [rsp+38h] [rbp-C8h] BYREF
  int TlsValue; // [rsp+40h] [rbp-C0h] BYREF
  int *v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  wchar_t pszOutBuf[4096]; // [rsp+60h] [rbp-A0h] BYREF

  v24 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x96u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x96u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v6],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IPackage *, HSTRING *))(*(_QWORD *)a2 + 520LL))(
         a2,
         &string);
  if ( v7 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v7 = SHLoadIndirectString(StringRawBuffer, (PWSTR)pszOutBuf, 0x1000u, 0LL);
    if ( v7 >= 0 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( pszOutBuf[v15] );
      v16 = (unsigned __int16 *)operator new[](saturated_mul((unsigned int)(v15 + 1), 2uLL));
      *a3 = v16;
      if ( wcsncpy_s(v16, (unsigned int)(v15 + 1), pszOutBuf, (unsigned int)v15) )
      {
        operator delete[](a3);
        v7 = -2147467259;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_36;
      v17 = 5 * *Value;
      if ( v17 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v17;
      v10 = 153;
    }
    else
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_36;
      v14 = 5 * *Value;
      if ( v14 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v14;
      v10 = 152;
    }
    v11 = v13[2];
LABEL_35:
    v19 = v7;
    WPP_SF_sqd(
      v11,
      v10,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v9],
      &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
      v19);
    goto LABEL_36;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479 - v8;
    v10 = 151;
    v11 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    goto LABEL_35;
  }
LABEL_36:
  WindowsDeleteString(string);
  string = 0LL;
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)v7;
}
