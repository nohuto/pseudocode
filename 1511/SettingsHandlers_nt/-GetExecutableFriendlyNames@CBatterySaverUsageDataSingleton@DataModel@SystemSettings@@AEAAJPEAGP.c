/*
 * XREFs of ?GetExecutableFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x180055204
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004EF08 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000D6B4 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetExecutableFriendlyNames(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  __int64 *Value; // rdi
  unsigned int v7; // ecx
  void *v8; // r15
  DWORD FileVersionInfoSizeW; // eax
  DWORD v10; // ebx
  BOOL FileVersionInfoW; // eax
  __int64 v12; // rsi
  int v13; // ebx
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  __int64 v16; // rdx
  errno_t v17; // eax
  unsigned int v18; // edx
  __int64 v19; // r14
  __int64 v21; // [rsp+28h] [rbp-E0h]
  int v22; // [rsp+30h] [rbp-D8h]
  unsigned int puLen[2]; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t *Source; // [rsp+40h] [rbp-C8h] BYREF
  __int64 TlsValue; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID lpBuffer[3]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR SubBlock[264]; // [rsp+68h] [rbp-A0h] BYREF

  lpBuffer[1] = (LPVOID)-2LL;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  puLen[0] = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    puLen[0] = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  lpBuffer[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Cu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Cu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v7],
        this);
  }
  v8 = 0LL;
  Source = 0LL;
  *a3 = 0LL;
  FileVersionInfoSizeW = GetFileVersionInfoSizeW(a2, 0LL);
  v10 = FileVersionInfoSizeW;
  if ( FileVersionInfoSizeW )
  {
    v8 = operator new[](FileVersionInfoSizeW);
    FileVersionInfoW = GetFileVersionInfoW(a2, 0, v10, v8);
    v12 = 0LL;
    if ( FileVersionInfoW )
    {
      if ( VerQueryValueW(v8, L"\\VarFileInfo\\Translation", lpBuffer, &puLen[1]) && puLen[1] >> 2 == 1 )
      {
        while ( 1 )
        {
          LODWORD(v21) = *(unsigned __int16 *)((char *)lpBuffer[0] + v12 + 2);
          v13 = StringCchPrintfW(
                  (unsigned __int16 *)SubBlock,
                  260LL,
                  L"\\StringFileInfo\\%04x%04x\\FileDescription",
                  *(unsigned __int16 *)((char *)lpBuffer[0] + v12),
                  v21);
          if ( v13 < 0 || !VerQueryValueW(v8, SubBlock, (LPVOID *)&Source, &puLen[1]) )
            break;
          v12 += 4LL;
          if ( v12 >= 4 )
          {
            v14 = -1LL;
            do
              ++v14;
            while ( Source[v14] );
            v15 = (unsigned __int16 *)operator new[](saturated_mul(v14 + 1, 2uLL));
            *a3 = v15;
            v16 = -1LL;
            do
              ++v16;
            while ( Source[v16] );
            v17 = wcsncpy_s(v15, v16 + 1, Source, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v17 != 80 && v17 )
            {
              operator delete[](*a3);
              *a3 = 0LL;
              break;
            }
            goto LABEL_25;
          }
        }
      }
    }
  }
  v13 = -2147467259;
LABEL_25:
  operator delete[](v8);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * *(_DWORD *)Value;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    v22 = v13;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Du,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v19],
      this,
      v22,
      *(_QWORD *)puLen);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(puLen);
  return (unsigned int)v13;
}
