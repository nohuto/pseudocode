/*
 * XREFs of ?_SaveCreds@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ @ 0x1800ABCE8
 * Callers:
 *     ?Invoke@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800AA9E0 (-Invoke@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1800662B8 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800676D0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConnectionEditVPNSetting::_SaveCreds(
        SystemSettings::DataModel::CConnectionEditVPNSetting *this)
{
  _DWORD *Value; // rbx
  unsigned int v3; // ecx
  DWORD v4; // r15d
  char v5; // r14
  const WCHAR **v6; // rax
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rcx
  unsigned int v9; // ecx
  __int64 v10; // rsi
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD TlsValue[3]; // [rsp+40h] [rbp-C8h] BYREF
  struct tagRASCREDENTIALSW v14; // [rsp+58h] [rbp-B0h] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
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
        0x2Bu,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        &asc_180301820[479LL - v3],
        this);
  }
  v4 = 259;
  v5 = 0;
  memset_0(&v14, 0, sizeof(v14));
  v14.dwSize = 1068;
  if ( (*((_DWORD *)this + 61) & 0xFFFFFFFD) == 0
    && (!*((_BYTE *)this + 234)
     || (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                        (__int64)this + 536,
                        (const WCHAR **)(*((_QWORD *)this + 73) + 72LL)) != 2
     && (int)StringCchCopyW((unsigned __int16 *)v14.szUserName, 0x101uLL, *((const unsigned __int16 **)this + 67)) >= 0) )
  {
    v5 = 1;
    v14.dwMask = 1;
  }
  if ( *((_DWORD *)this + 61) )
  {
LABEL_21:
    if ( !v5 )
      goto LABEL_27;
    goto LABEL_22;
  }
  if ( *((_BYTE *)this + 234) )
  {
    if ( *((_BYTE *)this + 238)
      && (int)StringCchCopyW((unsigned __int16 *)v14.szPassword, 0x101uLL, *((const unsigned __int16 **)this + 70)) >= 0 )
    {
      v14.dwMask |= 2u;
      v5 = 1;
    }
    goto LABEL_21;
  }
  v14.dwMask |= 2u;
LABEL_22:
  v6 = (const WCHAR **)*((_QWORD *)this + 73);
  v7 = v6[3];
  v8 = *v6;
  if ( *((_BYTE *)this + 234) )
  {
    v4 = RasSetCredentialsW(v8, v7, &v14, 0);
    if ( !v4 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        *((_QWORD *)this + 73) + 72LL,
        (__int64)this + 536);
  }
  else
  {
    v4 = RasSetCredentialsW(v8, v7, &v14, 1);
    if ( !v4 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(*((_QWORD *)this + 73) + 72LL);
  }
LABEL_27:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Cu,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_180301820[v10],
      this,
      v4,
      v12);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  return v4;
}
