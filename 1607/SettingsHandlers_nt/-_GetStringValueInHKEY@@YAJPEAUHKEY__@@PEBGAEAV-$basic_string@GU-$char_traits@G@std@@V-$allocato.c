/*
 * XREFs of ?_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011EDC4
 * Callers:
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18011F5A0 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800C6918 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetStringValueInHKEY(HKEY a1, __int64 a2, _QWORD *a3)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  LSTATUS ValueW; // eax
  signed int v8; // esi
  const char *v9; // r9
  unsigned int v10; // edx
  __int64 v11; // r14
  LPDWORD pdwType; // [rsp+20h] [rbp-298h]
  DWORD v14; // [rsp+40h] [rbp-278h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-274h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-270h]
  int TlsValue; // [rsp+50h] [rbp-268h] BYREF
  int *p_TlsValue; // [rsp+58h] [rbp-260h]
  __int64 v19; // [rsp+60h] [rbp-258h]
  int *v20; // [rsp+68h] [rbp-250h]
  _BYTE pvData[528]; // [rsp+70h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v19 = -2LL;
  hkey = a1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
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
      0x10u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v6],
      (const HSTRING__ *)L"FontStyle");
  }
  memset_0(pvData, 0, 0x208uLL);
  pcbData = 520;
  ValueW = RegGetValueW(hkey, 0LL, L"FontStyle", 2u, 0LL, pvData, &pcbData);
  v8 = ValueW;
  if ( ValueW > 0 )
    v8 = (unsigned __int16)ValueW | 0x80070000;
  if ( v8 < 0 )
  {
    a3[2] = 0LL;
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    *(_WORD *)a3 = 0;
  }
  else
  {
    try
    {
      std::wstring::assign((__int64)a3, (__int64)pvData);
    }
    catch ( ... )
    {
      LODWORD(hkey) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0xE9,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
                        v9);
      if ( p_TlsValue )
        --*p_TlsValue;
      v8 = (int)hkey;
      goto LABEL_29;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(pdwType) = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v11],
      pdwType);
  }
  if ( Value )
    --*Value;
LABEL_29:
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)v8;
}
