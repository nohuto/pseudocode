/*
 * XREFs of ?GetExePathFromDevicePath@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x180054EA4
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004EF08 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000D6B4 (--_U@YAPEAX_K@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??A?$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@@std@@QEAAAEAPEAGAEBQEAG@Z @ 0x18004E8A8 (--A-$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pair@QEAGPEAG@std@@@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x180061F58 (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetExePathFromDevicePath(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v5; // r14
  unsigned __int16 *Value; // rdi
  unsigned int v7; // ecx
  wchar_t *v8; // r13
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // r12
  errno_t v15; // eax
  __int64 v16; // r9
  unsigned int v17; // ebx
  wchar_t *v18; // rbp
  __int64 v19; // rbx
  const wchar_t **v20; // rax
  errno_t v21; // eax
  const wchar_t *v22; // r8
  __int64 v23; // rdx
  errno_t v24; // eax
  __int64 v25; // rax
  int v26; // eax
  unsigned int v27; // edx
  __int64 v28; // r15
  unsigned int v30; // [rsp+28h] [rbp-70h]
  wchar_t *Destination; // [rsp+30h] [rbp-68h]
  int TlsValue; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 *v33[3]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v34[64]; // [rsp+58h] [rbp-40h] BYREF
  DWORD v37; // [rsp+B8h] [rbp+20h] BYREF

  v33[1] = (unsigned __int16 *)-2LL;
  v5 = this;
  Value = (unsigned __int16 *)TlsGetValue(__g_tracingTlsSlot);
  v37 = -1;
  if ( !Value )
  {
    Value = (unsigned __int16 *)&TlsValue;
    TlsValue = 0;
    v37 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v33[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Au,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v5);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Au,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v7],
        v5);
  }
  v8 = (wchar_t *)operator new[](8uLL);
  if ( !v8 )
    goto LABEL_44;
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  Destination = (wchar_t *)operator new[](saturated_mul(v10 + 1, 2uLL));
  if ( !Destination )
    goto LABEL_44;
  v11 = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  v12 = (unsigned __int16 *)operator new[](saturated_mul(v11 + 1, 2uLL));
  *a3 = v12;
  if ( !v12 || (v13 = (unsigned __int16 *)operator new[](0x30uLL), v14 = v13, (v33[0] = v13) == 0LL) )
  {
LABEL_44:
    v17 = -2147467259;
    goto LABEL_45;
  }
  v15 = wcsncpy_s(v13, 0x18uLL, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 == 80 || !v15 )
  {
    v19 = *((_QWORD *)v5 + 26);
    if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::find(
                      (char *)v5 + 208,
                      v34,
                      v33,
                      v16) == v19 )
    {
      v18 = Destination;
    }
    else
    {
      v20 = (const wchar_t **)std::map<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>>::operator[](
                                (__int64 *)v5 + 26,
                                v33);
      v21 = wcsncpy_s(v8, 4uLL, *v20, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v21 != 80 && v21 )
      {
        v17 = -2147467259;
        v18 = Destination;
LABEL_37:
        v5 = this;
        goto LABEL_38;
      }
      v22 = a2 + 24;
      v23 = -1LL;
      do
        ++v23;
      while ( a2[v23] );
      v18 = Destination;
      v24 = wcsncpy_s(Destination, v23 - 23, v22, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v24 != 80 && v24 )
      {
        v17 = -2147467259;
        goto LABEL_37;
      }
    }
    v25 = -1LL;
    do
      ++v25;
    while ( v18[v25] );
    do
      ++v9;
    while ( v8[v9] );
    StringCchPrintfW(*a3, v25 + v9 + 1, L"%s%s", v8, v18);
    v26 = 0;
    if ( !*a3 )
      v26 = -2147467259;
    v17 = v26;
    goto LABEL_37;
  }
  v17 = -2147467259;
  v18 = Destination;
LABEL_38:
  operator delete[](v8);
  operator delete[](v18);
  operator delete[](v14);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v27 = 5 * *(_DWORD *)Value;
    if ( v27 > 0x1E1 )
      v28 = 0LL;
    else
      v28 = 479LL - v27;
    v30 = v17;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Bu,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v28],
      v5,
      v30);
  }
LABEL_45:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v37);
  return v17;
}
