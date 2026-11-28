/*
 * XREFs of ?_UpdateRasEntry@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ @ 0x1800ABFB4
 * Callers:
 *     ?Invoke@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800AA9E0 (-Invoke@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800662FC (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?WinSqmVpnAuthType@@YAXK@Z @ 0x1800A35FC (-WinSqmVpnAuthType@@YAXK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CConnectionEditVPNSetting::_UpdateRasEntry(LPBYTE this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  DWORD v4; // r15d
  char v5; // r13
  __int64 v6; // rdx
  _DWORD *v7; // rax
  char v8; // r12
  __int64 v9; // rsi
  __int64 *v10; // rsi
  const unsigned __int16 *v11; // r8
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // ecx
  _DWORD *v15; // roff
  BYTE v16; // al
  __int64 v17; // rcx
  unsigned int v18; // esi
  unsigned int v19; // ecx
  __int64 v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // r14
  LPBYTE v24; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+28h] [rbp-50h]
  int v26; // [rsp+30h] [rbp-48h]
  int TlsValue; // [rsp+38h] [rbp-40h] BYREF
  __int64 v28; // [rsp+40h] [rbp-38h]
  int *v29; // [rsp+48h] [rbp-30h]
  unsigned __int16 *v30[5]; // [rsp+50h] [rbp-28h] BYREF
  DWORD v31; // [rsp+C8h] [rbp+50h] BYREF
  int v32; // [rsp+D0h] [rbp+58h]
  int v33; // [rsp+D8h] [rbp+60h]

  v28 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v31 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v31 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v29 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        &asc_180301820[479LL - v3],
        this);
  }
  v4 = 259;
  v5 = 0;
  memset(v30, 0, 24);
  v6 = *((_QWORD *)this + 73);
  v7 = *(_DWORD **)(v6 + 96);
  v32 = v7[1];
  v33 = v7[1012];
  v26 = v7[876];
  v8 = (v33 & 0x2000000) != 0;
  if ( this[228] || (v9 = *((_QWORD *)this + 74)) == 0 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)this + 64,
           (const WCHAR *)(*(_QWORD *)(v6 + 96) + 38LL),
           -1) != 2 )
    {
      v5 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)v30,
        (size_t *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 38LL),
        0xFFFFFFFFFFFFFFFFuLL);
      v11 = (const unsigned __int16 *)*((_QWORD *)this + 64);
LABEL_18:
      StringCchCopyW((unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 38LL), 0x81uLL, v11);
    }
  }
  else
  {
    v10 = *(__int64 **)(v9 + 64);
    if ( !v10 )
      goto LABEL_23;
    while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
              (const WCHAR **)this + 64,
              (const WCHAR *)v10 + 4,
              -1) != 2 )
    {
      v10 = (__int64 *)*v10;
      if ( !v10 )
        goto LABEL_21;
    }
    if ( StrCmpW((PCWSTR)v10 + 261, (PCWSTR)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 38LL)) )
    {
      v5 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)v30,
        (size_t *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 38LL),
        0xFFFFFFFFFFFFFFFFuLL);
      v11 = (const unsigned __int16 *)v10 + 261;
      goto LABEL_18;
    }
LABEL_21:
    v5 = 0;
  }
  v4 = 259;
LABEL_23:
  v12 = *((_QWORD *)this + 73);
  if ( *((_DWORD *)this + 61) != *(_DWORD *)(v12 + 104) )
  {
    v5 = 1;
    *(_DWORD *)(*(_QWORD *)(v12 + 96) + 4LL) |= 0x20000u;
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 4048LL) &= ~0x10000000u;
    v13 = *((_DWORD *)this + 61);
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 3504LL) = 21;
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 4048LL) |= 0x10000000u;
        }
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 3504LL) = 13;
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 4LL) &= 0xD7FFFFFF;
      }
    }
    else
    {
      v15 = (_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 4LL);
      *v15 |= 0x20000000u;
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 3504LL) = 0;
    }
  }
  v16 = this[234];
  if ( v16 != v8 )
  {
    v5 = 1;
    v17 = *(_QWORD *)(*((_QWORD *)this + 73) + 96LL);
    if ( v16 )
    {
      *(_DWORD *)(v17 + 4048) |= 0x2000000u;
      goto LABEL_35;
    }
    *(_DWORD *)(v17 + 4048) &= ~0x2000000u;
  }
  if ( !v5 )
  {
LABEL_38:
    v18 = 9;
    goto LABEL_39;
  }
LABEL_35:
  v4 = RasSetEntryPropertiesW(
         **((LPCWSTR **)this + 73),
         *(LPCWSTR *)(*((_QWORD *)this + 73) + 24LL),
         *(struct tagRASENTRYW **)(*((_QWORD *)this + 73) + 96LL),
         0x1630u,
         0LL,
         0);
  if ( v4 )
  {
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 4LL) = v32;
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 4048LL) = v33;
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 3504LL) = v26;
    StringCchCopyW((unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 38LL), 0x81uLL, v30[0]);
    goto LABEL_38;
  }
  *(_DWORD *)(*((_QWORD *)this + 73) + 104LL) = *((_DWORD *)this + 61);
  WinSqmVpnAuthType(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 3504LL));
  v18 = 0;
LABEL_39:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v19 = 5 * (*Value + 1);
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    LODWORD(v24) = v18;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x29u,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_180301820[v20],
      v24);
  }
  WinSqmSetDWORD(0LL, 11861LL, v18);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    LODWORD(v25) = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Au,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_180301820[v22],
      this,
      v25);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v31);
  return v4;
}
