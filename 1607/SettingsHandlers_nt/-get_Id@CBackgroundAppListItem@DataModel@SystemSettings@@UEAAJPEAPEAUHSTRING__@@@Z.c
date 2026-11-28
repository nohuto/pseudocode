/*
 * XREFs of ?get_Id@CBackgroundAppListItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800875C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::get_Id(
        SystemSettings::DataModel::CBackgroundAppListItem *this,
        HSTRING *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  const WCHAR **v6; // rax
  PCWSTR StringRawBuffer; // rax
  int String; // esi
  HSTRING *v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdi
  USHORT v12; // dx
  TRACEHANDLE v13; // rcx
  unsigned int v14; // edx
  const WCHAR *v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // rdi
  USHORT v20; // dx
  unsigned int v21; // edx
  SystemSettings::DataModel *v23[3]; // [rsp+38h] [rbp-18h] BYREF
  DWORD v24; // [rsp+90h] [rbp+40h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+50h] BYREF
  int *v26; // [rsp+A8h] [rbp+58h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x55u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x55u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[479LL - v5],
        this);
  }
  v6 = (const WCHAR **)*((_QWORD *)this + 11);
  if ( !v6 )
  {
    memset(v23, 0, sizeof(v23));
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (__int64)v23,
               (size_t *)L"BackgroundApp_%ws",
               StringRawBuffer);
    if ( String < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_26;
      v10 = (unsigned int)(5 * *Value);
      if ( (unsigned int)v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479 - v10;
      v12 = 86;
      v13 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_25:
      WPP_SF_sqd(v13, v12, &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids, &asc_18038C080[v11], this, String, -2LL);
LABEL_26:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
      goto LABEL_44;
    }
    String = SystemSettings::DataModel::WindowsCreateString(v23[0], (unsigned __int16 *)a2, v9);
    if ( String < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_26;
      v14 = 5 * *Value;
      if ( v14 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v14;
      v12 = 87;
      v13 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_25;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
LABEL_37:
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v21 = 5 * *Value;
      if ( v21 > 0x1E1 )
        v19 = 0LL;
      else
        v19 = 479LL - v21;
      v20 = 89;
LABEL_43:
      WPP_SF_sqd(v17[2], v20, &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids, &asc_18038C080[v19], this, String, -2LL);
      goto LABEL_44;
    }
    goto LABEL_44;
  }
  v15 = *v6;
  v16 = -1LL;
  do
    ++v16;
  while ( v15[v16] );
  String = WindowsCreateString(v15, v16, a2);
  if ( String >= 0 )
    goto LABEL_37;
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * *Value;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    v20 = 88;
    goto LABEL_43;
  }
LABEL_44:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)String;
}
