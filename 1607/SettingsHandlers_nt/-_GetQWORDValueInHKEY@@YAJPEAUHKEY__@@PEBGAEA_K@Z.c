/*
 * XREFs of ?_GetQWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x18011EBD0
 * Callers:
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18011F970 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetQWORDValueInHKEY(HKEY hkey, const unsigned __int16 *a2, unsigned __int64 *a3)
{
  int *Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  LSTATUS ValueW; // eax
  signed int v9; // edi
  unsigned int v10; // edx
  __int64 v11; // rsi
  LPDWORD pdwType; // [rsp+20h] [rbp-40h]
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  _QWORD pvData[3]; // [rsp+48h] [rbp-18h] BYREF
  const unsigned __int16 *pcbData; // [rsp+98h] [rbp+38h] BYREF
  DWORD v17; // [rsp+A8h] [rbp+48h] BYREF

  pcbData = a2;
  pvData[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  pvData[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v7],
      (const HSTRING__ *)L"DomainType");
  }
  pvData[0] = 0LL;
  LODWORD(pcbData) = 8;
  ValueW = RegGetValueW(hkey, 0LL, L"DomainType", 0x40u, 0LL, pvData, (LPDWORD)&pcbData);
  v9 = ValueW;
  if ( ValueW > 0 )
    v9 = (unsigned __int16)ValueW | 0x80070000;
  if ( v9 >= 0 )
    *a3 = pvData[0];
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(pdwType) = v9;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v11],
      pdwType);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v9;
}
