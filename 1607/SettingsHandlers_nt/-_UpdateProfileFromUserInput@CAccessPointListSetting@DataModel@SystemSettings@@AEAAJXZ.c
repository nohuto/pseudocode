/*
 * XREFs of ?_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A705C
 * Callers:
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009F500 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009FE10 (-IsEmptyIgnoringWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     ?_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BW4_WWAN_AUTH_PROTOCOL@@PEBG@Z @ 0x1800A7488 (-_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BW4_WWAN_AUTH_PROTOC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromUserInput(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int v4; // esi
  __int64 v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // r14
  int v9; // [rsp+28h] [rbp-50h]
  DWORD v10; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v12; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x68u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x68u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v3],
        this);
  }
  v4 = 0;
  *((_BYTE *)this + 244) = 0;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((_QWORD *)this + 788) )
  {
    *((_DWORD *)this + 1022) &= ~1u;
  }
  else
  {
    *((_DWORD *)this + 1022) |= 1u;
    v4 = StringCchCopyW((unsigned __int16 *)this + 2048, 0x65uLL, *((size_t **)this + 788));
  }
  if ( v4 >= 0 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((_QWORD *)this + 791) )
    {
      *((_DWORD *)this + 1022) &= ~2u;
    }
    else
    {
      *((_DWORD *)this + 1022) |= 2u;
      v4 = StringCchCopyW((unsigned __int16 *)this + 2149, 0x100uLL, *((size_t **)this + 791));
    }
    if ( v4 >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((_QWORD *)this + 794) )
      {
        *((_DWORD *)this + 1022) &= ~4u;
      }
      else
      {
        *((_BYTE *)this + 244) = 1;
        *((_DWORD *)this + 1022) |= 4u;
        v4 = StringCchCopyW((unsigned __int16 *)this + 2408, 0x100uLL, *((size_t **)this + 794));
      }
    }
    *((_DWORD *)this + 1333) = SystemSettings::DataModel::CAccessPointListSetting::_WwanAuthFromString(
                                 v5,
                                 *((_QWORD *)this + 797));
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x69u,
      &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      &asc_180390020[v7],
      this,
      v9,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return (unsigned int)v4;
}
